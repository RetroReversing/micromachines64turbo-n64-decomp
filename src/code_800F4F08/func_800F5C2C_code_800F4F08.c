#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_80096A0C;

s32 func_800F5C2C_code_800F4F08(s32 arg0) {
    s32 var_a0;
    u8 temp_a1;
    s32 temp_v1;
    u8 temp;

    do { temp = M2C_FIELD(D_80096A0C, u8 *, 0x6E);
    temp_v1 = M2C_FIELD((D_80096A0C + (arg0 << 5)), u8 *, 0x2988);
    temp_a1 = temp;
    var_a0 = 0; } while (0);
    switch (temp_a1) {                              /* switch 1; irregular */
    case 4:                                         /* switch 1 */
        if (temp_v1 == 1) { 
            var_a0 = 0x1E;
        }
        break;
    case 6:                                         /* switch 1 */
        switch (temp_v1) {                          /* switch 2; irregular */
case 1: var_a0 = 0x1E;
            break;
        case 2:                                     /* switch 2 */
            var_a0 = 0xF;
            break;
        }
        break;
    default:                                        /* switch 1 */
        switch (temp_v1) {                          /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            var_a0 = 0x1E;
            break;
        case 2:                                     /* switch 3 */
            var_a0 = 0x14;
            break;
        case 3:                                     /* switch 3 */
            var_a0 = 0xA;
            break;
        }
        break;
    }
    return var_a0;
}

