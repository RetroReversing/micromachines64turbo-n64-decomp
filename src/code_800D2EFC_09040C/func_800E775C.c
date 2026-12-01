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

s32 func_800E7660();
extern char D_B0556FE0[];

void func_800E775C(void *arg0, s32 arg1, s8 arg2) {
    s16 temp_v0;
    s16 var_a1;
    s32 temp_a0;
    s32 var_a0;
    void *temp_a0_2;
    void *temp_v1;

    M2C_FIELD(arg0, s8 *, 0x3BE) = arg2;
    M2C_FIELD(arg0, s8 *, 0x3BF) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3B0) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x3B0) = arg1;
        func_800E7660((arg1 & 0xFFFFFF) + D_B0556FE0, arg0 + 0x340, 0x70);
        func_800E7660((M2C_FIELD(arg0, s32 *, 0x340) & 0xFFFFFF) + D_B0556FE0, arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x344) * 8);
    }
     var_a1 = 0; 
    if (M2C_FIELD(arg0, s32 *, 0x3C8) != 0) {
do {
            temp_v1 = arg0 + ((((var_a1 << 0x10) >> 0x10) << 5) + 0x3D0);
            M2C_FIELD(temp_v1, s8 *, 1) = 0;
            M2C_FIELD(temp_v1, s8 *, 2) = 0;
            temp_a0_2 = arg0 + (((var_a1 << 0x10) >> 0x10) * 2);
            M2C_FIELD(temp_v1, u8 *, 0) = (u8) M2C_FIELD(temp_a0_2, u8 *, 0x349);
            M2C_FIELD(temp_v1, s8 *, 5) = 0;
            M2C_FIELD(temp_v1, s8 *, 6) = 0;
            M2C_FIELD(temp_v1, u8 *, 4) = (u8) M2C_FIELD(temp_a0_2, u8 *, 0x369);
            M2C_FIELD(temp_v1, s8 *, 9) = 0;
            M2C_FIELD(temp_v1, s8 *, 0xA) = 0;
            M2C_FIELD(temp_v1, u8 *, 8) = (u8) M2C_FIELD(temp_a0_2, u8 *, 0x389);
            do { temp_v0 = var_a1 + 1; } while (0);
            do { var_a1 = temp_v0; } while (0);
        } while (temp_v0 != M2C_FIELD(arg0, s32 *, 0x3C8));
    }
}

