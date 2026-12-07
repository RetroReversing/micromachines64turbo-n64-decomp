#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
extern char gGridCellMaterials[];
extern char gMaterialTextureAddrs[];
extern u8 gCurrentGridMaterial;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
/* Emits the RDP texture commands for a grid cell when its material differs from the last one emitted: sets the texture image and tile, then records the material as current. */ void func_80231394_code_8022EED0(s32 column, s32 row) {
    void **cursor;
    char *cellBase;
    s32 temp_v1;
    u8 material;
    void *cmd0;
    void *cmd1;
    void *cmd2;
    void *cmd3;
    u8 *cellPtr;
    u16 column16;

    row &= 0xFFFF;
    cellBase = gGridCellMaterials;
    column16 = column & 0xFFFF;
    cellPtr = (u8 *)((row * 0x38) + cellBase + column16);
    material = *cellPtr;
    column = material & 0xFF;
    if (column != gCurrentGridMaterial) {
        row = *(u32 *)(gMaterialTextureAddrs + (column * 4));
        cursor = &gfxCursor;
        cmd0 = (*cursor);
        (*cursor) = cmd0 + 8;
        *(s32 *)cmd0 = 0xFD100000;
        *((s32 *)cmd0 + 1) = (s32) row;
        cmd1 = (*(M2CCommandPair **) cursor)++;
        *(s32 *)cmd1 = 0xF5100000;
        *((s32 *)cmd1 + 1) = 0x07014050;
        cmd2 = (*(M2CCommandPair **) cursor)++;
        *(s32 *)cmd2 = 0xE6000000;
        *((s32 *)cmd2 + 1) = 0;
        cmd3 = (*(M2CCommandPair **) cursor)++;
        *(s32 *)cmd3 = 0xF3000000;
        *((s32 *)cmd3 + 1) = 0x073FF100;
        gCurrentGridMaterial = material;
    }
}

