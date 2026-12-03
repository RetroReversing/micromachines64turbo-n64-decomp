#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8006F4DC (matched), with its names changed by decompdecomp */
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

s32 func_8002FCDC();
s32 func_80070C94();
extern s32 D_80093274;
extern char D_802081A8[];

void func_80070D20(void) {
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    var_s1 = 0;
    if (D_80093274 > 0) {
        do {
            temp_s0 = (((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + D_802081A8;
            if ((M2C_FIELD(temp_s0, u8 *, 0x12E) == 0) && (M2C_FIELD(temp_s0, u8 *, 0x130) == 0)) {
                func_8002FCDC(0x31, 0, 0x80, temp_s0 + 0xD4);
                func_80070C94(temp_s0);
            }
            var_s1 += 1;
            
        } while (var_s1 < D_80093274);
    }
}

