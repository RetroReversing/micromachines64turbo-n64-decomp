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

extern s32 gRaceHudPage;
extern char D_80093EAC[];
extern char D_80093F00[];

/* Copies the tuning values for the current race HUD page into tuning, each scaled by tuneScale / 4096; returns 0 and changes nothing when the page has no entry. */ s32 func_800395B8(void *tuning, s32 tuneScale) {
int __repair_literal;

    s32 firstByte;
    void *pageEntry;
    s32 scaledTemp;

    pageEntry = (*(D_80093EAC + gRaceHudPage) * 6) + D_80093F00;
    firstByte = (*(u8 *)((s8 *)pageEntry + 0));
    if (firstByte == 0) {
        return 0;
    }
    (*(s32 *)((s8 *)tuning + 0x1EC)) = (s32) ((s32) (firstByte * tuneScale) / 4096);
    (*(s32 *)((s8 *)tuning + 0x1DC)) = (s32) ((s32) ((*(u8 *)((s8 *)pageEntry + 1)) * (scaledTemp = tuneScale * 0x64)) / 4096);
    (*(s32 *)((s8 *)tuning + 0x1D0)) = (s32) ((s32) ((*(u8 *)((s8 *)pageEntry + 2)) * (((tuneScale << 2) + tuneScale) << 1)) / 4096);
__repair_literal = 4;

    (*(s32 *)((s8 *)tuning + 0x1D4)) = (s32) ((s32) ((*(u8 *)((s8 *)pageEntry + 3)) * (tuneScale * __repair_literal)) / 4096);
    (*(s16 *)((s8 *)tuning + 0x1E4)) = (s16) (*(u8 *)((s8 *)pageEntry + 4));
    (*(s32 *)((s8 *)tuning + 0x208)) = (s32) ((s32) ((*(u8 *)((s8 *)pageEntry + 5)) * tuneScale) / 4096);
    (*(s32 *)((s8 *)tuning + 0x1E8)) = (s32) ((s32) ((*(u8 *)((s8 *)pageEntry + 5)) * tuneScale) / 4096);
    return 1;
}

