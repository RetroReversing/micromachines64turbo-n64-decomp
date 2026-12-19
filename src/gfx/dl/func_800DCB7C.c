#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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

s32 emitPolyDrawLists();
s32 emitPolyRowDl();
s32 emitDepthBandPolyDl();
s32 emitRacerModelsDl();
s32 drawSpriteBand();
s32 drawObjectsInDepthRange();
s32 drawPositionMarkers();
s32 drawRaceTrackTilemap();
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern Gfx *volatile gfxCursor;
extern u8 gShowTrackMapFlag;
extern u8 drawListCount;
extern char drawListEntries[];

#define DL(a, b) { Gfx *_t = *__base; *__base = _t + 1; _t->words.w0 = (a); _t->words.w1 = (b); }

/* Draws the race scene: resets the render state, draws the track and markers from drawListEntries (skipping the map when arg2 is set), then the HUD overlays. */ void func_800DCB7C(s16 arg0, s16 arg1, u8 arg2) {
  s32 __repair___repair_temp_v0_6_wide_arm;
  u8 __repair_temp_v0_6_wide;
    s32 entryIndex;
    s32 drawnCount;
    u32 var_v0;
    u8 temp_v0_6;
    Gfx *volatile *__base;
    s32 temp;


    entryIndex = 0;
    drawnCount = 0;
    __base = &gfxCursor;
    DL(0xE7000000, 0);
    DL(0xB900031D, 0x552038);
    DL(0xBA001301, 0x80000);
    DL(0xBA000C02, 0x2000);
    DL(0xBA000E02, 0);
    DL(0xBB000001, 0x80008000);
    DL(0xB6000000, -1);
    DL(0xB7000000, 0x205);
    emitDepthBandPolyDl(arg0, arg1);
    DL(0xE7000000, 0);
    DL(0xB900031D, 0x504A50);
    DL(0xBA001301, 0x80000);
    DL(0xBA000C02, 0x2000);
    DL(0xBA000E02, 0);
    DL(0xBB000001, 0x80008000);
    if (!(arg2))
    {
        emitRacerModelsDl(arg0, arg1);
    }
    if ((gShowTrackMapFlag == 1) & !(arg2))
    {
        drawRaceTrackTilemap((s16) (u16) arg0, (s16) (u16) arg1);
    }
    var_v0 = drawnCount & 0xFF;
    if (var_v0 < (u8) drawListCount)
    {
        do
        {
            __repair_temp_v0_6_wide = *(u8 *)(((entryIndex & 0xFF) * 8) + drawListEntries);
            if (__repair_temp_v0_6_wide != 0xFE)
            {
switch (__repair_temp_v0_6_wide) {
                case 0: emitPolyDrawLists((s16)(u16)arg0, (s16)(u16)arg1); break;
                case 1: if (arg2 == 0) emitPolyRowDl(entryIndex & 0xFF, (s16)(u16)arg0, (s16)(u16)arg1); break;
                case 2: if (arg2 == 0) drawPositionMarkers((s16)(u16)arg0, (s16)(u16)arg1); break;
                }
                drawnCount++;
             }
advance:
             entryIndex++;
        } while ((u32) (drawnCount & 0xFF) < (u8) drawListCount);
    }
    drawSpriteBand((s16) (u16) arg0, (s16) (u16) arg1);
    if (!(arg2))
    {
        drawObjectsInDepthRange((s16) (u16) arg0, (s16) (u16) arg1);
    }
}

