#ifndef GUARD_CHAKRA_LEVEL_H
#define GUARD_CHAKRA_LEVEL_H

// The strongest level the next leader brings, by how far the story is.
u32 ChakraLevel_Next(u32 state);
// Experience, by how far a Pokemon is under or over that level.
s32 ChakraLevelExp(s32 exp, u32 level, u32 state, bool32 trainer);

#endif // GUARD_CHAKRA_LEVEL_H
