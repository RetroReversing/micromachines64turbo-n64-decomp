#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_80096A0C;
struct R16 { char pad[0x2980]; struct { char p0[0xb]; u8 f; s8 g; char p1[3]; } e[1]; };
struct R2 { char pad[0x295A]; s16 e[1]; };
extern char D_80096A10[];

void func_80058148(void) {
int __repair_literal;

    s32 var_a1;
    

    for (var_a1 = 0; var_a1 < 8; var_a1++) {
        { { ((struct R16 *)D_80096A0C)->e[var_a1].g = (s8) (var_a1 & 1); } }
__repair_literal = 0x10;

        ((struct R16 *)D_80096A0C)->e[var_a1].f = (u8) *(D_80096A10 + (var_a1 / 2));
    }
    var_a1 = 0;
    do {
      s32 var_a1_2_x2 = var_a1 * 2;
        M2C_FIELD(((var_a1_2_x2) + D_80096A0C), s16 *, 0x295A) = 0;
        var_a1 += 1;
    } while (var_a1 < 4);
}


