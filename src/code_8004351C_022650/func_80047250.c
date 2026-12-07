#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#endif

extern u8 gDirLightCount;
extern struct { void *block; } gfxCursor;
extern char D_800B2F60[];
extern char D_800B2F68[];

/* Appends RDP display-list commands that upload each directional light and the ambient light, then sets the light count. */ void func_80047250(void) {
    s8 nextIndex;
    s8 lightIndex;
    s32 lightCount;
    s32 lightLimit;
    void *cmdWords;
    void *ambientCmd;
    void *numLightsCmd;
    void *lightPtr;

    lightIndex = 0;
    lightCount = gDirLightCount;
    lightLimit = lightCount;
    if (lightCount != 0) {
        do {
            cmdWords = (gfxCursor.block);
            (gfxCursor.block) = cmdWords + 8;
            M2C_FIELD(cmdWords, s32 *, 0) = (s32) (((((lightIndex * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
            lightPtr = (lightIndex * 0x10) + D_800B2F68;
            nextIndex = lightIndex + 1;
            lightIndex = nextIndex;
            M2C_FIELD(cmdWords, s32 **, 4) = lightPtr;
        } while (nextIndex < (s32)lightLimit);
    }
    ambientCmd = (gfxCursor.block);
    (gfxCursor.block) = ambientCmd + 8;
    M2C_FIELD(ambientCmd, s32 *, 0) = (s32) (((((gDirLightCount * 2) + 0x86) & 0xFF) << 0x10) | 0x03000010);
    M2C_FIELD(ambientCmd, s32 **, 4) = D_800B2F60;
    numLightsCmd = (gfxCursor.block);
    (gfxCursor.block) = numLightsCmd + 8;
    lightCount = (s32)(0xBC000002);
    M2C_FIELD(numLightsCmd, s32 *, 0) = lightCount;
    M2C_FIELD(numLightsCmd, s32 **, 4) = (s32) (((gDirLightCount + 1) << 5) - 0x80000000);
}

