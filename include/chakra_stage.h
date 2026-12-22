#ifndef GUARD_CHAKRA_STAGE_H
#define GUARD_CHAKRA_STAGE_H

#define STAGE_PALS 3

struct ChakraStage
{
    const u32 *tileset;
    const u32 *tilemap;
    const u16 *palette;
};

const struct ChakraStage *GetChakraStage(u32 scene, u32 environment);
void LoadStagePalette(const u16 *src, u32 offset, u32 count);

#endif // GUARD_CHAKRA_STAGE_H
