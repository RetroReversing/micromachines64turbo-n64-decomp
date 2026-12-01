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
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8002C4BC();
s32 func_8002C698();
s32 osContGetReadData();
extern char D_8009B668[];
extern char D_8009B6E0[];
extern char D_8009B700[];
extern struct { s32 value; } D_8009B740;
extern struct { u8 value; } D_8009B750;

void func_8002C71C(void) {
    s32 var_v0;
    s32 var_v0_2;
    s32 temp_v1_2;
    u16 temp_a0_2;
    u16 temp_v1_3;
    u32 var_a3;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;

    osContGetReadData(D_8009B668);
    func_8002C698();
    { var_a3 = 0; }
    do {
        if (((s32) D_8009B750.value >> var_a3) & 1) {
            { { temp_a0 = (var_a3 * 6) + D_8009B668; } }
            { temp_a2 = (var_a3 * 8) + D_8009B6E0; }
            temp_a1 = (var_a3 * 0x10) + D_8009B700;
            if ((M2C_FIELD(temp_a0, s8 *, 2)) >= 0xB) {
                var_v0 = M2C_FIELD(temp_a2, s32 *, 0) - 0xA;
                M2C_FIELD_PTR(temp_a2, s32 *, 0) = (s32) (var_v0 + (M2C_FIELD(temp_a0, s8 *, 2)));
            } else if ((M2C_FIELD(temp_a0, s8 *, 2)) < -0xA) {
                var_v0 = M2C_FIELD(temp_a2, s32 *, 0) + 0xA;
                M2C_FIELD_PTR(temp_a2, s32 *, 0) = (s32) (var_v0 + (M2C_FIELD(temp_a0, s8 *, 2)));
            }
            { temp_v1_2 = M2C_FIELD(temp_a0, s8 *, 3); }
            if (temp_v1_2 >= 0xB) {
                var_v0_2 = M2C_FIELD(temp_a2, s32 *, 4) - 0xA;
                M2C_FIELD_PTR(temp_a2, s32 *, 4) = (s32) (var_v0_2 + temp_v1_2);
            } else if (temp_v1_2 < -0xA) {
                var_v0_2 = M2C_FIELD(temp_a2, s32 *, 4) + 0xA;
                M2C_FIELD_PTR(temp_a2, s32 *, 4) = (s32) (var_v0_2 + temp_v1_2);
            }
            M2C_FIELD(temp_a1, u16 *, 0) = (u16) M2C_FIELD(temp_a1, u16 *, 2);
            temp_a0_2 = M2C_FIELD(temp_a0, u16 *, 0);
            M2C_FIELD(temp_a1, u16 *, 2) = temp_a0_2;
            temp_v1_3 = M2C_FIELD(temp_a1, u16 *, 4) | ((M2C_FIELD(temp_a1, u16 *, 2)) ^ M2C_FIELD(temp_a1, u16 *, 0));
            M2C_FIELD(temp_a1, u16 *, 4) = temp_v1_3;
            M2C_FIELD(temp_a1, u16 *, 6) |= (temp_v1_3 & M2C_FIELD(temp_a1, u16 *, 2));
            M2C_FIELD(temp_a1, u16 *, 8) |= (M2C_FIELD(temp_a1, u16 *, 4) & ~M2C_FIELD(temp_a1, u16 *, 2));
            M2C_FIELD(temp_a1, u16 *, 0xE) &= M2C_FIELD(temp_a1, u16 *, 2);
        }
        { var_a3 += 1; }
    } while (var_a3 < 4U);
    func_8002C4BC();
    D_8009B740.value += 1;
}

