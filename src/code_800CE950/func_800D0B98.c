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

s32 func_800D0AF0();
extern s32 D_80093274;
extern s32 D_80108750;
extern char D_802081A8[];

void func_800D0B98(void) {
    s32 var_s0;
    s32 var_v0;
    void *temp_a0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    if (D_80108750 >= 0xB) {
        var_s0 = 0;
        if (D_80093274 > 0) {
            do {
                temp_a0 = (((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10) + D_802081A8;
                var_s0 += 1;
                if ((M2C_FIELD(temp_a0, u8 *, 0x12E) == 0) && (M2C_FIELD(temp_a0, u8 *, 0x130) == 0)) {
                    func_800D0AF0(temp_a0);
                }
                
            } while (var_s0 < D_80093274);
        }
    }
}

