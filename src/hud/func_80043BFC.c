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

s32 copyHudSlotHeader(s16, s16, s32);                   /* extern */
extern s32 gRaceHudPage;
extern void *hudSlotTable;

s32 func_80043BFC(void) {
    s16 var_a0;
    s16 var_a0_2;
    s16 var_a0_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;

    if (gRaceHudPage == 0x21) {
        copyHudSlotHeader(0x120, 0xA, 0);
        copyHudSlotHeader(0x121, 0xB, 0);
        copyHudSlotHeader(0x122, 0x82, 0);
        var_a2_2 = M2C_FIELD(hudSlotTable, s32 *, 0x724);
        var_s0 = 0;
        do {
            var_a2_2 = copyHudSlotHeader((var_s0 + 0xF3), (s16) (var_s0 + 0x98), var_a2_2);
            var_s0 += 1;
            
        } while (var_s0 < 0x2D);
        var_s0_2 = 0;
        do {
            var_a2_2 = copyHudSlotHeader((var_s0_2 + 0x184), (s16) (var_s0_2 + 0xC5), var_a2_2);
            var_s0_2 += 1;
            
        } while (var_s0_2 < 3);
        return var_a2_2;
    }
    if (gRaceHudPage == 0x24) {
        copyHudSlotHeader(0x183, 0x99, 0);
        var_a2 = M2C_FIELD(hudSlotTable, s32 *, 0x760);
        var_s0_3 = 0;
        do {
            var_a2 = copyHudSlotHeader((var_s0_3 + 0x123), (s16) (var_s0_3 + 0x9D), var_a2);
            var_s0_3 += 1;
            
        } while (var_s0_3 < 0x60);
        return var_a2;
    }
    return M2C_FIELD(hudSlotTable, s32 *, 0xB2C);
}

