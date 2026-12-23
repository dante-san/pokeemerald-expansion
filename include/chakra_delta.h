#ifndef GUARD_CHAKRA_DELTA_H
#define GUARD_CHAKRA_DELTA_H

extern const u8 DeltaRoots_EventScript_Mount[];

struct ScriptContext;
struct Sprite;

bool32 ChakraDelta_RidesDhira(void);
void ChakraDelta_DressAsDhira(struct Sprite *sprite);
void ChakraDelta_TakePale(struct ScriptContext *ctx);
void ChakraDelta_ReadTeam(struct ScriptContext *ctx);

#endif // GUARD_CHAKRA_DELTA_H
