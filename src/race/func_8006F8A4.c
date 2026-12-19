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

s32 fixedSin12();
s32 fixedCos12();
extern char gRaceObjects[];
extern char D_802081AC[];
extern char D_802081B0[];
extern char D_802081E4[];
typedef struct { u16 f0; u8 pad[622]; } Row_D_802081E6;
extern Row_D_802081E6 D_802081E6[];
extern char D_802081E8[];

/* Records a racer's map position (offset slightly ahead along its heading) in the per-racer
 * tables, and applies a penalty when it sits in the start area. */
void func_8006F8A4(void *racer) {
    s16 temp_v0;
    s32 racerIndex;

    s32 recordOffset;
    s32 recordOffset2;
    void *racerSub;
    int xFixed;
    int yFixed;

    temp_v0 = (*(s16 *)((s8 *)racer + 0x266));
    racerIndex = temp_v0;
    recordOffset = ((((racerIndex << 2) + racerIndex) << 3) - racerIndex) << 4;
    xFixed = (*(s16 *)((s8 *)racer + 0x268)) << 8;
    *(s32 *)(gRaceObjects + recordOffset) = xFixed;
    yFixed = (*(s16 *)((s8 *)racer + 0x26A)) << 8;
    *(s32 *)(D_802081AC + recordOffset) = yFixed;
    racerSub = racer + 0x258;
    *(s16 *)(D_802081E4 + recordOffset) = (*(u16 *)((s8 *)racer + 0x3C)) - ((s32) (fixedSin12((*(s16 *)((s8 *)racer + 0xCE))) * 0x6AA) / 4096);
    D_802081E6[temp_v0].f0 = (*(u16 *)((s8 *)racer + 0x3E)) + ((s32) (fixedCos12((*(s16 *)((s8 *)racer + 0xCE))) * 0x6AA) / 4096);
    if (((*(s16 *)((s8 *)racerSub + 2)) < 0x64) && ((*(s16 *)((s8 *)racerSub + 0xC)) < 0) && ((*(s16 *)((s8 *)racer + 0x40)) >= -0x63)) {
        recordOffset2 = temp_v0 * 0x270;
        *(s16 *)(D_802081E8 + recordOffset2) = -0x3E8;
        *(s32 *)(D_802081B0 + recordOffset2) = *(s32 *)(D_802081B0 + recordOffset2) - 0x1388;
    }
}

