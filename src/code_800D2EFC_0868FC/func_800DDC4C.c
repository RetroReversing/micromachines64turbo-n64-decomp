#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osVirtualToPhysical(s32);
void func_800DC0D8(s32, u8 *, s16, s32, s32, u8 *);
extern M2C_UNK D_2071780;
extern M2C_UNK D_2072380;
extern s32 D_80093274;
extern void *D_800AD1E4;
extern void *D_800AD200;
extern u8 D_80100478;
typedef struct { u16 f0; u8 pad[622]; } Slot_8020827E;
extern Slot_8020827E D_8020827E[];
extern u16 D_80208282[];
extern u16 D_80208286[];
extern u8 D_80208298[];
extern u8 D_802083F1[];

/* Draws track tiles for visible players and sets up their render data. */ void func_800DDC4C(s16 clipTop, s16 clipBottom) {
    struct {
        u16 f18;
        u16 f1A;
        s16 f1C;
    } __repair_frame;
    s16 tileVerticalPosition;
    s32 playerDataOffset;
    u8 tileCount;
    s32 physicalFramebufferAddress;
    s32 displayListFramebufferAddress;
    s32 framebufferAddress;
    s32 playerDataOffsetAgain;
    s32 playerIndex;
    s32 var_v1;
    u32 rawTileCount;
    void *tilePaletteCommand;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_6;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    temp_v1_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xFCFFFFFF;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0xFFFCF279;
    temp_v1_3 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x8000;
    temp_v1_4 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBB000001;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0x80008000;
    temp_v1_5 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1_5, M2C_UNK **, 4) = &D_2072380;
    temp_v1_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    temp_v1_7 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_7 + 8;
    M2C_FIELD(temp_v1_7, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_7, s32 *, 4) = 0x07000000;
    temp_v1_8 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_8 + 8;
    M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_8, s32 *, 4) = 0;
    temp_v1_9 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_9 + 8;
    M2C_FIELD(temp_v1_9, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_9, s32 *, 4) = 0x0703C000;
    temp_v0 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0 + 8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    temp_v0_2 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0_2 + 8;
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    playerIndex = 0;
    if (D_80093274 > 0) {
        do {
            playerDataOffset = (playerIndex & 0xFF) * 0x270;
            if (D_80208298[playerDataOffset] == 1) {
                tileCount = D_802083F1[playerDataOffset];
                rawTileCount = tileCount & 0xFF;
                if (((rawTileCount == 0) | (rawTileCount >= 9U)) != 0) {
                    tileCount = 8;
                }
                playerDataOffsetAgain = (playerIndex & 0xFF) * 0x270;
                tileCount = tileCount - 1;
                __repair_frame.f18 = D_8020827E[playerIndex & 0xFF].f0;
                __repair_frame.f1A = *(u16 *)((s8 *)D_80208282 + playerDataOffsetAgain);
                tileVerticalPosition = (s16)(*(u16 *)((s8 *)D_80208286 + playerDataOffsetAgain) - 0x64);
                __repair_frame.f1C = tileVerticalPosition;
                if (tileVerticalPosition < clipTop) {
                    if (tileVerticalPosition >= clipBottom) {
                        tilePaletteCommand = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = tilePaletteCommand + 8;
                        M2C_FIELD(tilePaletteCommand, s32 *, 0) = 0xFD500000;
                        M2C_FIELD(tilePaletteCommand, M2C_UNK **, 4) = (void *)((u8 *)&D_2071780 + (tileCount & 0xFF) * 0x180);
                        temp_v1_10 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_10 + 8;
                        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xF5500000;
                        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x07080200;
                        temp_v1_11 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_11 + 8;
                        M2C_FIELD(temp_v1_11, s32 *, 0) = 0xE6000000;
                        M2C_FIELD(temp_v1_11, s32 *, 4) = 0;
                        temp_v1_12 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_12 + 8;
                        M2C_FIELD(temp_v1_12, s32 *, 0) = 0xF3000000;
                        M2C_FIELD(temp_v1_12, s32 *, 4) = 0x070BF400;
                        temp_v1_13 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_13 + 8;
                        M2C_FIELD(temp_v1_13, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_v1_13, s32 *, 4) = 0;
                        temp_v1_14 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_14 + 8;
                        M2C_FIELD(temp_v1_14, s32 *, 0) = 0xF5400400;
                        M2C_FIELD(temp_v1_14, s32 *, 4) = 0x80200;
                        temp_v1_15 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_15 + 8;
                        M2C_FIELD(temp_v1_15, s32 *, 0) = 0xF2000000;
                        M2C_FIELD(temp_v1_15, s32 *, 4) = 0x7C05C;
                        framebufferAddress = M2C_FIELD(D_800AD200, s32 *, 0x1130C);
                        M2C_FIELD(D_800AD200, s32 *, 0x1130C) = (s32) (framebufferAddress + 0x40);
                        physicalFramebufferAddress = osVirtualToPhysical(framebufferAddress);
                        displayListFramebufferAddress = (physicalFramebufferAddress - osVirtualToPhysical(M2C_FIELD(&D_800AD1E4, s32 *, 0x1C))) + 0x01000000;
                        func_800DC0D8((s32)&__repair_frame, &D_80100478, 0x46, 0x20, 0x18, framebufferAddress);
                        temp_v1_16 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_16 + 8;
                        M2C_FIELD(temp_v1_16, s32 *, 0) = 0x0400103F;
                        M2C_FIELD(temp_v1_16, s32 *, 4) = displayListFramebufferAddress;
                        temp_v1_17 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
                        M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_17 + 8;
                        M2C_FIELD(temp_v1_17, s32 *, 0) = 0xB1000206;
                        M2C_FIELD(temp_v1_17, s32 *, 4) = 0x60204;
                    }
                }
            }
            playerIndex += 1;
        } while ((playerIndex & 0xFF) < D_80093274);
    }
    temp_v1_18 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_18 + 8;
    M2C_FIELD(temp_v1_18, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_18, s32 *, 4) = 0;
    temp_v1_19 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v1_19 + 8;
    M2C_FIELD(temp_v1_19, s32 *, 0) = 0xBA000E02;
    M2C_FIELD(temp_v1_19, s32 *, 4) = 0;
    temp_v0_6 = M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0);
    M2C_FIELD(&D_800AD1E4, M2C_UNK **, 0) = temp_v0_6 + 8;
    M2C_FIELD(temp_v0_6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v0_6, s32 *, 4) = 0;
}

