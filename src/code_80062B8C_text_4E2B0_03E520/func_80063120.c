#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK drawSpriteRect(M2C_UNK *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK drawRaceTimeHud(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_205C730;
extern M2C_UNK D_205C808;
extern void *gfxCursor;

/* Draws a racer's HUD badge: sets up the texture and tile display-list commands, places the badge sprite based on the racer's flags, then draws the race time HUD. */ void func_80063120(void *racer) {
    void **__base_D_800AD1E4;
    s16 badgeX;
    s32 allFlagsSet;
    void *cmdA;
    void *cmdB;
    void *cmdC;
    void *cmdD;
    void *cmdE;
    void *cmdF;
    void *nextCursor;

    allFlagsSet = 1;
    __base_D_800AD1E4 = &gfxCursor;
    cmdA = (*__base_D_800AD1E4);
    nextCursor = cmdA + 8;
    (*__base_D_800AD1E4) = nextCursor;
    M2C_FIELD(cmdA, s32 *, 0) = 0xFD100000;
    M2C_FIELD(cmdA, M2C_UNK **, 4) = &D_205C808;
    cmdB = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = cmdB + 8;
    M2C_FIELD(cmdB, s32 *, 0) = 0xE8000000;
    M2C_FIELD(cmdB, s32 *, 4) = 0;
    cmdC = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = cmdC + 8;
    M2C_FIELD(cmdC, s32 *, 0) = 0xF5000100;
    M2C_FIELD(cmdC, s32 *, 4) = 0x07000000;
    cmdD = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = cmdD + 8;
    M2C_FIELD(cmdD, s32 *, 0) = 0xE6000000;
    M2C_FIELD(cmdD, s32 *, 4) = 0;
    cmdE = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = cmdE + 8;
    M2C_FIELD(cmdE, s32 *, 0) = 0xF0000000;
    M2C_FIELD(cmdE, s32 *, 4) = 0x0703C000;
    cmdF = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = cmdF + 8;
    M2C_FIELD(cmdF, s32 *, 0) = 0xE7000000;
    M2C_FIELD(cmdF, s32 *, 4) = 0;
    badgeX = 0x82;
    if (M2C_FIELD(racer, u8 *, 0x18) == 0) {
        badgeX = 0x90;
    } else {
        allFlagsSet = 0;
    }
    if (allFlagsSet > 0 & (M2C_FIELD(racer, u8 *, 0x19) == 0)) {
        badgeX += 0x15;
    } else {
        allFlagsSet = 0;
    }
    if (allFlagsSet > 0 & (M2C_FIELD(racer, u8 *, 0x1A) == 0)) {
        badgeX += 0xE;
    }
    drawSpriteRect(&D_205C730, badgeX, 0x57, 0x30, 9);
    drawRaceTimeHud(racer, 0xAF, 0x55);
}

