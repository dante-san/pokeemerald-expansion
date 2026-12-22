#ifndef GUARD_CHAKRA_LIFE_H
#define GUARD_CHAKRA_LIFE_H

bool8 MovementType_ChakraLife_Step(struct ObjectEvent *obj, struct Sprite *sprite);
void ChakraLife_Startle(void);
bool32 ChakraLife_IsFlying(const struct ObjectEvent *obj);   // off the ground just now

#endif // GUARD_CHAKRA_LIFE_H
