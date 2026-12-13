#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 loadHudSlot(s16, s16, s32);                   /* extern */
extern s32 gRaceHudPage;
extern void *hudSlotTable;

/* Loads the HUD slots for the current race HUD page and returns the next free data offset. */
s32 func_80043AB4(void) {
    s32 dataOffset;
    s32 dataOffset2;
    s32 i;
    s32 j;
    s32 k;

    if (gRaceHudPage == 0x21) {
        loadHudSlot(0x120, 0xA, 0);
        loadHudSlot(0x121, 0xB, 0);
        loadHudSlot(0x122, 0x82, 0);
        dataOffset = M2C_FIELD(hudSlotTable, s32 *, 0x720);
        i = 0;
        do {
            dataOffset = loadHudSlot((i + 0xF3), (s16) (i + 0x98), dataOffset);
            i += 1;
        } while (i < 0x2D);
        j = 0;
        do {
            dataOffset = loadHudSlot((j + 0x184), (s16) (j + 0xC5), dataOffset);
            j += 1;
        } while (j < 3);
        return dataOffset;
    }
    if (gRaceHudPage == 0x24) {
        loadHudSlot(0x183, 0x99, 0);
        dataOffset2 = M2C_FIELD(hudSlotTable, s32 *, 0x75C);
        k = 0;
        do {
            dataOffset2 = loadHudSlot((k + 0x123), (s16) (k + 0x9D), dataOffset2);
            k += 1;
        } while (k < 0x60);
        return dataOffset2;
    }
    return M2C_FIELD(hudSlotTable, s32 *, 0xB28);
}

