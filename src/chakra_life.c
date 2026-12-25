// Daily life: pets that keep up with their people, Pokemon and children at play, small feelings over heads.
//
// Every entry belongs to one object on one map. A "loop" is a short list of steps that ends where it began;
// a "pet" follows another object. It is a movement type like the engine's own, so talking, scenes, battles
// and menus stop it the same way they stop a person who wanders about.
// The lists are written by world/build.py into src/data/chakra_life.h.
#include "global.h"
#include "chakra_life.h"
#include "event_data.h"
#include "overworld.h"
#include "rtc.h"
#include "script.h"
#include "sound.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "fieldmap.h"
#include "data.h"
#include "follower_helper.h"
#include "main.h"
#include "random.h"
#include "script.h"
#include "sound.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "constants/metatile_behaviors.h"
#include "constants/songs.h"
#include "constants/sound.h"

extern const u8 SimlipalGym_EventScript_Woken[];
extern const u8 SimlipalHigh_EventScript_Woken[];

enum { WAKE_NO, WAKE_LEAVES, WAKE_RAN, WAKE_SEEN };

#define sTypeFuncId data[1]   // as in event_object_movement.c

enum
{
    OP_AGAIN,              // back to the start
    OP_WALK,               // 1-4: down, up, left, right
    OP_RUN = 5,
    OP_AMBLE = 9,
    OP_FACE = 13,
    OP_HOP = 17,
    OP_WAIT = 21,          // shortest, longest, in units of 16 frames
    OP_FEEL,               // which face
    OP_CRY,
    OP_FACE_WHO,           // turn to another object
    OP_FLY,                // 25-28: one cell through the air, over anything
    OP_RISE = 29,
    OP_LAND,               // waits in the air until the cell below is free
    OP_PERCH,              // sit until somebody comes close, or something startles the whole flock
    OP_LOOK,               // a watcher on Budhan's path opens its eyes...
    OP_REST,               // ...and shuts them again
    OP_HAMMER,             // the silver market: everybody strikes one, two, three together...
    OP_FOURTH,             // ...and leaves the fourth beat empty, for this
    OP_KNOCK,              // now and then something in the ground answers there
};

#define BEAT          32   // frames between two hammers
#define LOOK_GRACE    40   // frames between the eyes opening and the first step that counts, so a step already begun is forgiven
#define FLY_HEIGHT    20
#define FLY_ELEVATION 14   // no ground has it, so nobody bumps into a bird or talks to one overhead

struct Life
{
    u16 map;               // group << 8 | number
    u8 who;
    u8 owner;              // for a pet: whom it follows; 0 for a loop
    u8 notice;             // the face it makes when you come close, plus one; 0 for none
    u8 facing;
    const u8 *steps;
};

#include "data/chakra_life.h"

struct LifeState
{
    const struct Life *life;
    u8 pc;
    u8 noticed;
    u16 wait;              // frames
    s16 x, y;              // where the steps so far have taken it
    u8 height;             // pixels off the ground
    bool8 up;              // in the air, or about to be
    bool8 looking;
    u32 since;             // when it opened its eyes
};

static EWRAM_DATA struct LifeState sLife[OBJECT_EVENTS_COUNT] = {0};
static EWRAM_DATA u32 sLastBeat = 0;
static EWRAM_DATA u32 sStartled = 0;   // until when every perched bird takes off

static u32 Away(s32 a, s32 b)
{
    return a > b ? a - b : b - a;
}

static u32 Towards(s32 dx, s32 dy)
{
    if (Away(dx, 0) > Away(dy, 0))
        return dx > 0 ? DIR_EAST : DIR_WEST;
    return dy > 0 ? DIR_SOUTH : DIR_NORTH;
}

static u32 TowardsObject(struct ObjectEvent *obj, struct ObjectEvent *other)
{
    return Towards(other->currentCoords.x - obj->currentCoords.x, other->currentCoords.y - obj->currentCoords.y);
}

static bool32 Act(struct ObjectEvent *obj, struct Sprite *sprite, u32 action)
{
    ObjectEventSetSingleMovement(obj, sprite, action);
    return TRUE;
}

// Every bird on the map goes up at once: for scripts
void ChakraLife_Startle(void)
{
    u32 i;

    sStartled = gMain.vblankCounter1 + 120;
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)                     // a talking player holds everybody still, but not a frightened bird
    {
        const struct LifeState *s = &sLife[i];

        if (gObjectEvents[i].active && gObjectEvents[i].movementType == MOVEMENT_TYPE_CHAKRA_LIFE
         && s->life != NULL && s->life->steps != NULL && (s->height != 0 || s->life->steps[s->pc] == OP_PERCH))
            UnfreezeObjectEvent(&gObjectEvents[i]);
    }
}

static bool32 Startled(void)
{
    return (s32)(sStartled - gMain.vblankCounter1) > 0;
}

static u32 ToPlayer(struct ObjectEvent *obj)
{
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];

    return Away(player->currentCoords.x, obj->currentCoords.x) + Away(player->currentCoords.y, obj->currentCoords.y);
}

bool32 ChakraLife_IsFlying(const struct ObjectEvent *obj)
{
    return obj->movementType == MOVEMENT_TYPE_CHAKRA_LIFE && obj->currentElevation == FLY_ELEVATION;
}

static bool32 SomebodyBelow(struct ObjectEvent *obj)
{
    u32 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        struct ObjectEvent *other = &gObjectEvents[i];

        if (other != obj && other->active && other->currentElevation != FLY_ELEVATION
         && ((other->currentCoords.x == obj->currentCoords.x && other->currentCoords.y == obj->currentCoords.y)
          || (other->previousCoords.x == obj->currentCoords.x && other->previousCoords.y == obj->currentCoords.y)))
            return TRUE;
    }
    return FALSE;
}

// Once a frame: the picture climbs or sinks while its shadow stays on the ground
static void Lift(struct ObjectEvent *obj, struct Sprite *sprite, struct LifeState *s)
{
    if (s->up && s->height < FLY_HEIGHT)
        s->height++;
    else if (!s->up && s->height != 0)
        s->height--;
    else if (s->height == 0)
    {
        if (s->life->steps != NULL && s->life->steps[s->pc] == OP_PERCH)
            sprite->y2 = 4;                                       // the bird pictures hover: sitting, the feet touch the ground
        return;
    }

    if (s->height == 0)
    {
        sprite->y2 = 0;
        obj->fixedPriority = FALSE;
        obj->currentElevation = obj->previousElevation = ELEVATION_DEFAULT;
        obj->triggerGroundEffectsOnMove = TRUE;                   // back among the things on the ground
        return;
    }
    sprite->y2 = -s->height - (s->height == FLY_HEIGHT ? (gMain.vblankCounter1 >> 4) & 1 : 0);
    obj->fixedPriority = TRUE;
    obj->currentElevation = obj->previousElevation = FLY_ELEVATION;
    obj->triggerGroundEffectsOnMove = FALSE;                      // no grass rustles under it
    obj->triggerGroundEffectsOnStop = FALSE;
    if (s->height > 8)
    {
        sprite->oam.priority = 1;                                 // over crowns and roofs
        sprite->subspriteTableNum = 2;
        sprite->subpriority = 16;
    }
}

static bool32 Step(struct ObjectEvent *obj, struct Sprite *sprite, u32 dir, u32 pace)
{
    if (GetCollisionInDirection(obj, dir) != COLLISION_NONE)
        return FALSE;
    return Act(obj, sprite, pace == OP_RUN ? GetWalkFastMovementAction(dir) : pace == OP_AMBLE ? GetWalkSlowMovementAction(dir) : GetWalkNormalMovementAction(dir));
}

// One step nearer to a cell, round a corner if need be
static bool32 StepTo(struct ObjectEvent *obj, struct Sprite *sprite, s32 x, s32 y, u32 pace)
{
    s32 dx = x - obj->currentCoords.x, dy = y - obj->currentCoords.y;
    u32 dir = Towards(dx, dy);

    if (Step(obj, sprite, dir, pace))
        return TRUE;
    if (dir == DIR_EAST || dir == DIR_WEST)
        return dy != 0 && Step(obj, sprite, dy > 0 ? DIR_SOUTH : DIR_NORTH, pace);
    return dx != 0 && Step(obj, sprite, dx > 0 ? DIR_EAST : DIR_WEST, pace);
}

static bool32 Follow(struct ObjectEvent *pet, struct Sprite *sprite, struct ObjectEvent *owner, struct LifeState *s)
{
    u32 far = Away(owner->currentCoords.x, pet->currentCoords.x) + Away(owner->currentCoords.y, pet->currentCoords.y);

    if (far == 0)          // the player has walked through it: change places, as with the Pokémon that walks behind you
    {
        u32 dir = Towards(owner->previousCoords.x - pet->currentCoords.x, owner->previousCoords.y - pet->currentCoords.y);

        if (owner->previousCoords.x != pet->currentCoords.x || owner->previousCoords.y != pet->currentCoords.y)
            return Act(pet, sprite, GetWalkNormalMovementAction(dir));
        dir = GetOppositeDirection(owner->movementDirection);
        return Step(pet, sprite, dir, OP_WALK);
    }
    if (far > 1)
    {
        s->wait = 60;
        if (owner->previousCoords.x == pet->currentCoords.x && owner->previousCoords.y == pet->currentCoords.y)
            return FALSE;
        return StepTo(pet, sprite, owner->previousCoords.x, owner->previousCoords.y, far > 2 ? OP_RUN : OP_WALK);
    }
    if (s->wait == 0 && far == 1)
    {
        s->wait = 60;
        if ((Random() & 7) == 0)
            ObjectEventEmote(pet, Random() & 1 ? FOLLOWER_EMOTION_HAPPY : FOLLOWER_EMOTION_LOVE);
        if (pet->facingDirection != TowardsObject(pet, owner))
            return Act(pet, sprite, GetFaceDirectionMovementAction(TowardsObject(pet, owner)));
    }
    return FALSE;
}

// Whoever follows the player mustn't shut them in: they can be walked through, or there'd be no way back out of a lane
bool32 ChakraLife_FollowsPlayer(u32 objectEventId)
{
    return gObjectEvents[objectEventId].movementType == MOVEMENT_TYPE_CHAKRA_LIFE && sLife[objectEventId].life != NULL && sLife[objectEventId].life->owner == LOCALID_PLAYER;
}

// The one who is chased may dodge past whoever is chasing it, or the two would block each other in a corner for good
static bool32 PetInTheWay(struct ObjectEvent *obj, u32 dir)
{
    u32 i;
    s16 x = obj->currentCoords.x, y = obj->currentCoords.y;

    MoveCoords(dir, &x, &y);
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        struct ObjectEvent *other = &gObjectEvents[i];

        if (other->active && other->currentCoords.x == x && other->currentCoords.y == y)
            return other->movementType == MOVEMENT_TYPE_CHAKRA_LIFE && sLife[i].life != NULL && sLife[i].life->owner == obj->localId;
    }
    return FALSE;
}

// Every smith reads the same clock, so a whole market stays in time however late you walk in.
static bool32 Hammer(struct ObjectEvent *obj, struct Sprite *sprite, struct LifeState *s, u32 op)
{
    u32 beat = gMain.vblankCounter1 / BEAT, place = beat % 4;

    if (s->since == beat || (op == OP_HAMMER) != (place != 3) || (op == OP_KNOCK && beat % 16 != 15))
        return FALSE;
    s->since = beat;
    if (sLastBeat != beat && ToPlayer(obj) < 12)
    {
        sLastBeat = beat;
        PlaySE(op == OP_KNOCK ? SE_WALL_HIT : op == OP_FOURTH ? SE_NOTE_C_HIGH : SE_NOTE_G);
    }
    if (op == OP_KNOCK)
        ObjectEventEmote(obj, FOLLOWER_EMOTION_SURPRISE);
    return Act(obj, sprite, GetWalkInPlaceFastMovementAction(obj->facingDirection));
}

static bool32 RunSteps(struct ObjectEvent *obj, struct Sprite *sprite, struct LifeState *s)
{
    const u8 *steps = s->life->steps;
    u32 op, dir, i;
    u8 other;

    if (s->height != 0 && (s->wait != 0 || !s->up))               // hanging in the air takes flapping too
    {
        s->wait = s->wait > 8 ? s->wait - 8 : 0;
        return Act(obj, sprite, GetWalkInPlaceFastMovementAction(obj->facingDirection));
    }
    if (s->wait != 0)
        return FALSE;
    if (obj->currentCoords.x != s->x || obj->currentCoords.y != s->y)
        return StepTo(obj, sprite, s->x, s->y, OP_WALK);          // a scene moved it: walk back first
    for (i = 0; i < 4; i++)
    {
        op = steps[s->pc];
        if (op == OP_AGAIN)
        {
            s->pc = 0;
            return FALSE;
        }
        if (op >= OP_HAMMER)                                      // for good: these never move on
            return Hammer(obj, sprite, s, op);
        if (op < OP_FACE)
        {
            dir = (op - 1) % 4 + 1;
            if (PetInTheWay(obj, dir))
                Act(obj, sprite, GetWalkFastMovementAction(dir));
            else if (!Step(obj, sprite, dir, op >= OP_AMBLE ? OP_AMBLE : op >= OP_RUN ? OP_RUN : OP_WALK))
            {
                s->wait = 16;                                     // somebody is standing there: wait for them
                return FALSE;
            }
            MoveCoords(dir, &s->x, &s->y);
            s->pc++;
            return TRUE;
        }
        if (op == OP_PERCH)
        {
            if (ToPlayer(obj) > 3 && !Startled())
            {
                if ((Random() & 127) == 0)
                    return Act(obj, sprite, GetFaceDirectionMovementAction(Random() % 4 + 1));
                return FALSE;
            }
            s->wait = Random() % 16;                              // a flock never leaves in step
        }
        else if (op == OP_LAND && SomebodyBelow(obj))
        {
            s->wait = 32;
            return FALSE;
        }
        s->pc++;
        if (op >= OP_FLY && op < OP_RISE)
        {
            dir = op - OP_FLY + 1;
            MoveCoords(dir, &s->x, &s->y);
            return Act(obj, sprite, GetWalkFastMovementAction(dir));
        }
        if (op >= OP_RISE && op <= OP_PERCH)
        {
            if (op != OP_PERCH)
                s->up = op == OP_RISE;
            return FALSE;
        }
        if (op < OP_HOP)
            return Act(obj, sprite, GetFaceDirectionMovementAction(op - OP_FACE + 1));
        if (op < OP_WAIT)
            return Act(obj, sprite, GetJumpInPlaceMovementAction(op - OP_HOP + 1));
        switch (op)
        {
        case OP_WAIT:
            s->wait = 16 * (steps[s->pc] + Random() % (steps[s->pc + 1] - steps[s->pc] + 1));
            s->pc += 2;
            return FALSE;
        case OP_FEEL:
            ObjectEventEmote(obj, steps[s->pc++]);
            break;
        case OP_LOOK:
            s->looking = TRUE;
            s->since = gMain.vblankCounter1;
            ObjectEventEmote(obj, FOLLOWER_EMOTION_CURIOUS);
            return Act(obj, sprite, GetFaceDirectionMovementAction(TowardsObject(obj, &gObjectEvents[gPlayerAvatar.objectEventId])));
        case OP_REST:
            s->looking = FALSE;
            return Act(obj, sprite, GetFaceDirectionMovementAction(DIR_NORTH));
        case OP_CRY:
            if (IS_OW_MON_OBJ(obj) && !IsCryPlaying())
                PlayCry_NormalNoDucking(OW_SPECIES(obj), 0, 40, CRY_PRIORITY_AMBIENT);
            break;
        case OP_FACE_WHO:
            if (!TryGetObjectEventIdByLocalIdAndMap(steps[s->pc++], obj->mapNum, obj->mapGroup, &other))
                return Act(obj, sprite, GetFaceDirectionMovementAction(TowardsObject(obj, &gObjectEvents[other])));
            break;
        }
    }
    return FALSE;
}

static void Begin(struct ObjectEvent *obj, struct LifeState *s)
{
    u32 i, map = obj->mapGroup << 8 | obj->mapNum;
    bool32 home = obj->currentCoords.x == obj->initialCoords.x && obj->currentCoords.y == obj->initialCoords.y;

    if (s->life != NULL && s->life->map == map && s->life->who == obj->localId && !home)
        return;                                                   // back from a battle or a scene: carry on
    s->life = NULL;
    s->looking = FALSE;
    s->height = s->up = 0;
    for (i = 0; i < ARRAY_COUNT(sLives); i++)
    {
        if (sLives[i].map == map && sLives[i].who == obj->localId)
        {
            s->life = &sLives[i];
            break;
        }
    }
    s->pc = 0;
    s->noticed = FALSE;
    s->wait = Random() % 48;
    s->x = obj->initialCoords.x;
    s->y = obj->initialCoords.y;
    if (s->life != NULL && home)
        SetObjectEventDirection(obj, s->life->facing);
}

static bool32 IsAsleep(const struct ObjectEvent *obj)
{
    return obj->active && obj->graphicsId >= OBJ_EVENT_GFX_CH_SLEEP_FIRST && obj->graphicsId <= OBJ_EVENT_GFX_CH_SLEEP_LAST;
}

static bool32 OnMap(u32 map)
{
    return gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(map) && gSaveBlock1Ptr->location.mapNum == MAP_NUM(map);
}

// Budhan's path. Every step you finish: did you run, was it on dry leaves, did a watcher see you move?
// If so, whoever sleeps nearest wakes up and a script walks you back to where the glade begins.
bool32 ChakraLife_TryWake(u32 metatileBehavior)
{
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId], *near = NULL;
    u32 i, best = 14, why = WAKE_NO;

    if (FlagGet(FLAG_BADGE05_GET) || (!OnMap(MAP_SIMLIPAL_GYM) && !OnMap(MAP_SIMLIPAL_HIGH)))
        return FALSE;
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        if (IsAsleep(&gObjectEvents[i]) && ToPlayer(&gObjectEvents[i]) < best)
        {
            near = &gObjectEvents[i];
            best = ToPlayer(near);
        }
        if (gObjectEvents[i].active && gObjectEvents[i].movementType == MOVEMENT_TYPE_CHAKRA_LIFE && sLife[i].looking
         && gMain.vblankCounter1 - sLife[i].since > LOOK_GRACE
         && Away(player->currentCoords.x, gObjectEvents[i].currentCoords.x) <= 7 && Away(player->currentCoords.y, gObjectEvents[i].currentCoords.y) <= 5)
            why = WAKE_SEEN;
    }
    if (near == NULL)
        return FALSE;
    if (metatileBehavior == MB_CHAKRA_LEAVES)
        why = WAKE_LEAVES;
    else if ((gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_DASH) && best < 9)
        why = WAKE_RAN;
    if (why == WAKE_NO)
        return FALSE;
    gSpecialVar_0x8004 = why;
    PlaySE(why == WAKE_LEAVES ? SE_ICE_CRACK : SE_PIN);
    ObjectEventEmote(near, FOLLOWER_EMOTION_SURPRISE);
    ScriptContext_SetupScript(OnMap(MAP_SIMLIPAL_HIGH) ? SimlipalHigh_EventScript_Woken : SimlipalGym_EventScript_Woken);
    return TRUE;
}

// Dulari's cot: the village stays at VAR_0x8004 o'clock until you leave the forest.
void ChakraLife_WaitFor(void)
{
    SetTimeOfDay(gSpecialVar_0x8004);
}

// The hour it seems to be, 0 to 23: a cot's, or the clock's.
void ChakraLife_Hour(void)
{
    u32 kept = SetTimeOfDay(0);

    SetTimeOfDay(kept);
    RtcCalcLocalTime();
    gSpecialVar_Result = kept ? kept % 24 : gLocalTime.hours;
}

// Seven of them share the clearing, a day each.
void ChakraLife_Sleeper(void)
{
    static const u16 sWeek[] = {OBJ_EVENT_GFX_CH_SLEEP_SNORLAX, OBJ_EVENT_GFX_CH_SLEEP_URSARING, OBJ_EVENT_GFX_CH_SLEEP_SAWSBUCK, OBJ_EVENT_GFX_CH_SLEEP_ALTARIA,
                                OBJ_EVENT_GFX_CH_SLEEP_KOMALA, OBJ_EVENT_GFX_CH_SLEEP_MUNCHLAX, OBJ_EVENT_GFX_CH_SLEEP_TEDDIURSA};

    RtcCalcLocalTime();
    gSpecialVar_Result = (u16)gLocalTime.days % ARRAY_COUNT(sWeek);
    VarSet(VAR_OBJ_GFX_ID_0, sWeek[gSpecialVar_Result]);
}

static bool32 Think(struct ObjectEvent *obj, struct Sprite *sprite, struct LifeState *s)
{
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];
    u32 near = ToPlayer(obj);
    u8 owner;

    if (s->life == NULL)
        return FALSE;
    if (s->wait != 0)
        s->wait--;
    if (near > 5)
        s->noticed = FALSE;
    if (s->life->notice != 0 && s->height == 0 && near <= 2 && !s->noticed)
    {
        s->noticed = TRUE;
        s->wait = 48;
        ObjectEventEmote(obj, s->life->notice - 1);
        return Act(obj, sprite, GetFaceDirectionMovementAction(TowardsObject(obj, player)));
    }
    if (s->life->owner == 0)
        return RunSteps(obj, sprite, s);
    if (!TryGetObjectEventIdByLocalIdAndMap(s->life->owner, obj->mapNum, obj->mapGroup, &owner))
        return Follow(obj, sprite, &gObjectEvents[owner], s);
    return FALSE;
}

bool8 MovementType_ChakraLife_Step(struct ObjectEvent *obj, struct Sprite *sprite)
{
    struct LifeState *s = &sLife[obj - gObjectEvents];

    if (sprite->sTypeFuncId != 0)
        Lift(obj, sprite, s);
    switch (sprite->sTypeFuncId)
    {
    case 0:
        ClearObjectEventMovement(obj, sprite);
        Begin(obj, s);
        ObjectEventSetSingleMovement(obj, sprite, GetFaceDirectionMovementAction(obj->facingDirection));
        sprite->sTypeFuncId = 1;
        return FALSE;
    case 1:
        if (!ObjectEventExecSingleMovementAction(obj, sprite))
            return FALSE;
        obj->singleMovementActive = FALSE;
        sprite->sTypeFuncId = 2;
        // fall through, so a walk does not stop between two steps
    default:
        if (ArePlayerFieldControlsLocked() && s->height == 0 && !Startled())
            return FALSE;
        if (Think(obj, sprite, s))
        {
            sprite->sTypeFuncId = 1;
            return FALSE;
        }
        return FALSE;
    }
}
