#ifndef GUARD_CHAKRA_LIFE_H
#define GUARD_CHAKRA_LIFE_H

bool8 MovementType_ChakraLife_Step(struct ObjectEvent *obj, struct Sprite *sprite);
void ChakraLife_Startle(void);
void ChakraLife_WaitFor(void);
void ChakraLife_Hour(void);
void ChakraLife_Sleeper(void);
bool32 ChakraLife_TryWake(u32 metatileBehavior);             // the gym at Simlipal: called after every step
bool32 ChakraLife_FollowsPlayer(u32 objectEventId);           // a pet of the player's: never in the way
bool32 ChakraLife_IsFlying(const struct ObjectEvent *obj);   // off the ground just now

#endif // GUARD_CHAKRA_LIFE_H
