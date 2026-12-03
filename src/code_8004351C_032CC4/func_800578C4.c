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

void func_800578C4(void *arg0, s16 arg1, s16 arg2) {
    s16 temp_a1;
    s16 temp_a2;
    u16 temp_v1_2;
    u16 temp_v1_4;
    u16 var_v0;
    u16 var_v0_2;
    u8 temp_v1;
    u8 temp_v1_3;
    u16 temp;
    u32 temp2;
    u32 temp3;

    M2C_FIELD(arg0, s16 *, 0x12) = arg1;
    M2C_FIELD(arg0, s16 *, 0x14) = arg2;
    temp_a1 = M2C_FIELD(arg0, u16 *, 0) + arg1;
    temp_a2 = M2C_FIELD(arg0, u16 *, 2) + arg2;
    temp_v1 = M2C_FIELD(arg0, u8 *, 8);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0xE) = temp_a1;
        break;

    case 1:
    {
        u16 var_v0;
        temp_v1_2 = M2C_FIELD(arg0, u16 *, 4);
        {
            u32 w = (u32) (temp_v1_2 << 0x10);
            s32 h = (s32) w >> 16;
            h += w >> 31;
            var_v0 = (u16) (h >> 1);
        }
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) (temp_a1 + var_v0);
        break;
    }

    case 2:
    {
        u16 var_v0;
        var_v0 = M2C_FIELD(arg0, u16 *, 4);
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) (temp_a1 + var_v0);
        break;
    }

}
    temp_v1_3 = M2C_FIELD(arg0, u8 *, 9);
    switch (temp_v1_3) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x10) = temp_a2;
        return;

    case 1:
    {
        u16 var_v0_2;
        temp_v1_4 = M2C_FIELD(arg0, u16 *, 6);
        {
            u32 w = (u32) (temp_v1_4 << 0x10);
            s32 h = (s32) w >> 16;
            h += w >> 31;
            var_v0_2 = (u16) (h >> 1);
        }
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (temp_a2 + var_v0_2);
        return;
    }

    case 2:
    {
        u16 var_v0_2;
        var_v0_2 = M2C_FIELD(arg0, u16 *, 6);
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (temp_a2 + var_v0_2);
        return;
    }

}
}

