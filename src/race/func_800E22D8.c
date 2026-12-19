#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

void setClearColor(s8 arg0, s8 arg1, s8 arg2);
void drawTiledTextureRegion(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void emitTextureLoadDl(s32 arg0);
void emitTextEntriesDl(void);
void updateEnvVectors(void);
void drawCountdownTileRow(void);
void emitPerspectiveMatrixDl(void);
s32 drawTiledTextureRegionAlt(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void drawObjectPartsWide(void *arg0);
extern char D_2000000[];
extern char D_2005000[];
extern char D_2005020[];
extern char D_200A020[];
extern char D_200A040[];
extern char D_2016840[];
extern char D_20557F0[];
extern char D_20573F0[];
extern void *gfxCursor;
extern char D_801004F8[];
extern u8 raceStartPhase;
extern u8 D_8011EB6E;
extern u8 D_8011EB72;
extern s16 D_8011EB74;
extern u8 D_8011EB88;
extern char sRacerSlot0[];
extern char sRaceStartRacerSlot4[];
extern u8 D_80122520;

/* Draws the race-start countdown graphic for raceStartPhase and queues the RDP setup and object parts into the display list. */ void func_800E22D8(void) {
    void **gfxCursorPtr;
    void *dlCmd;
    void *dlCmd10;
    void *dlCmd11;
    void *dlCmd12;
    void *dlCmd13;
    void *dlCmd14;
    void *dlCmd2;
    void *dlCmd3;
    void *dlCmd4;
    void *dlCmd5;
    void *dlCmd6;
    void *dlCmd7;
    void *dlCmd8;
    void *dlCmd9;

    emitPerspectiveMatrixDl();
    if (D_8011EB6E == 1) {
        D_8011EB6E = 0;
        return;
    }
    switch (raceStartPhase) {
    case 0:
        if (D_80122520 == 0) {
            setClearColor(0x6B, 0, 0x4A);
            D_80122520 = 1;
        }
        drawTiledTextureRegion(0x100, 0xA0, 0x20, 0x20, D_2000000, D_2005000, 0);
        break;
    case 1:
        drawTiledTextureRegion(0x100, 0xA0, 0x20, 0x20, D_2005020, D_200A020, 0);
        break;
    case 2:
        drawTiledTextureRegionAlt(0x140, 0xA0, 0, 0x20, D_200A040, D_2016840, 0);
        break;
    gfxCursorPtr = &gfxCursor;
    case 3:
        gfxCursorPtr = &gfxCursor;
        dlCmd = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd + 8;
        (*(s32 *)((s8 *)dlCmd + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)dlCmd + 4)) = 0;
        dlCmd2 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd2 + 8;
        (*(s32 *)((s8 *)dlCmd2 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)dlCmd2 + 4)) = -1;
        dlCmd3 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd3 + 8;
        (*(s32 *)((s8 *)dlCmd3 + 0)) = 0xB7000000;
        (*(s32 *)((s8 *)dlCmd3 + 4)) = 0x20205;
        dlCmd4 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd4 + 8;
        (*(s32 *)((s8 *)dlCmd4 + 0)) = 0xB900031D;
        (*(s32 *)((s8 *)dlCmd4 + 4)) = 0x552078;
        dlCmd5 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd5 + 8;
        (*(s32 *)((s8 *)dlCmd5 + 0)) = 0xBC000002;
        (*(s32 *)((s8 *)dlCmd5 + 4)) = 0x80000040;
        dlCmd6 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd6 + 8;
        (*(s32 *)((s8 *)dlCmd6 + 0)) = 0x03860010;
        (*(s32 **)((s8 *)dlCmd6 + 4)) = D_801004F8;
        dlCmd7 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd7 + 8;
        (*(s32 *)((s8 *)dlCmd7 + 0)) = 0x03880010;
        (*(s32 **)((s8 *)dlCmd7 + 4)) = (void *) (D_801004F8 - 8);
        emitTextureLoadDl(5);
        drawObjectPartsWide(sRacerSlot0);
        break;
    case 4:
        updateEnvVectors();
        gfxCursorPtr = &gfxCursor;
        dlCmd8 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd8 + 8;
        (*(s32 *)((s8 *)dlCmd8 + 0)) = 0xE7000000;
        (*(s32 *)((s8 *)dlCmd8 + 4)) = 0;
        dlCmd9 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd9 + 8;
        (*(s32 *)((s8 *)dlCmd9 + 0)) = 0xB6000000;
        (*(s32 *)((s8 *)dlCmd9 + 4)) = -1;
        dlCmd10 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd10 + 8;
        (*(s32 *)((s8 *)dlCmd10 + 0)) = 0xB7000000;
        (*(s32 *)((s8 *)dlCmd10 + 4)) = 0x20205;
        dlCmd11 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd11 + 8;
        (*(s32 *)((s8 *)dlCmd11 + 0)) = 0xB900031D;
        (*(s32 *)((s8 *)dlCmd11 + 4)) = 0x552078;
        dlCmd12 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd12 + 8;
        (*(s32 *)((s8 *)dlCmd12 + 0)) = 0xBC000002;
        (*(s32 *)((s8 *)dlCmd12 + 4)) = 0x80000040;
        dlCmd13 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd13 + 8;
        (*(s32 *)((s8 *)dlCmd13 + 0)) = 0x03860010;
        (*(s32 **)((s8 *)dlCmd13 + 4)) = D_801004F8;
        dlCmd14 = (*gfxCursorPtr);
        (*gfxCursorPtr) = dlCmd14 + 8;
        (*(s32 *)((s8 *)dlCmd14 + 0)) = 0x03880010;
        (*(s32 **)((s8 *)dlCmd14 + 4)) = (void *) (D_801004F8 - 8);
        if (D_8011EB88 == 0) if (D_8011EB72 != 2) if (D_8011EB72 >= 3) {
            drawObjectPartsWide(sRaceStartRacerSlot4);
            drawTiledTextureRegionAlt(0x70, 0x40, 0x68, D_8011EB74, D_20557F0, D_20573F0, 0);
        }
        break;
    case 5:
        drawCountdownTileRow();
        break;
    }
    emitTextEntriesDl();
}

