#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

extern s32 D_3074AD0;
extern s32 D_3074CD0;
extern s32 D_3074ED0;
extern struct { void *block; } D_800AD1E4;
extern u16 D_80246F26;
extern u8 D_80246F27;
extern u8 D_80246F28;

/* Emit RDP state and texture-rectangle commands for three stacked texture strips. */ void func_80233A34_code_8022EED0(s32 startY, s32 startX, s32 stripHeight) {
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t1;
    u16 temp_t1_2;
    u16 temp_v0;
    void *temp_a1;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_21;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;

    temp_v1 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
    temp_v1_3 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB7000000;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x205;
    temp_v1_4 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x80008000;
    temp_v1_5 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x5049D8;
    temp_v1_6 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0xFF65FEFF;
    temp_v1_7 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0;
    temp_v1_8 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0;
    temp_v0 = (s8) D_80246F28 + D_80246F26;
    D_80246F26 = temp_v0;
    if ((s16) temp_v0 < 0x64) {
        D_80246F28 = 8;
    }
    if ((s16) D_80246F26 >= 0xB5) {
        *((s8 *) &D_80246F28) = -8;
    }
    temp_a1 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_a1 + 8;
    (*(s32 *)((s8 *)temp_a1 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_a1 + 4)) = (s32) (D_80246F27 | 0x3232C800);
    temp_v1_9 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_9 + 4)) = &D_3074AD0;
    temp_v1_10 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x07080200;
    temp_v1_11 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    temp_v1_12 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x070FF400;
    temp_v1_13 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
    temp_v1_14 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x80200;
    temp_v1_15 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_15 + 8;
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = 0x7C07C;
    temp_v1_16 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_16 + 8;
    {
    s32 var_a0 = startY & 0xFFFF;
    temp_a3 = ((var_a0 * 4) & 0xFFF) << 0xC;
    temp_t1 = startX & 0xFFFF;
    temp = (temp_t1 + 0x20) * 4;
    temp_t0 = (temp & 0xFFF) | 0xE4000000;
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = (s32) (temp_a3 | temp_t0);

    (*(s32 *)((s8 *)temp_v1_16 + 4)) = (s32) (((((var_a0 - 0x20) * 4) & 0xFFF) << 0xC) | ((temp_t1 * 4) & 0xFFF));
    }
    temp_v1_17 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_17 + 8;
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0;
    temp_v1_18 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_18 + 8;
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0x04000400;
    temp_v1_19 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_19 + 8;
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_19 + 4)) = &D_3074CD0;
    temp_v1_20 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_20 + 8;
    (*(s32 *)((s8 *)temp_v1_20 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v1_20 + 4)) = 0x07014050;
    temp_v0_2 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_v0_3 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v0_3 + 4)) = 0x070FF400;
    temp_v0_4 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_4 + 4)) = 0;
    temp_v1_21 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_21 + 8;
    (*(s32 *)((s8 *)temp_v1_21 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v1_21 + 4)) = 0x14050;
    temp_v0_5 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_5 + 8;
    (*(s32 *)((s8 *)temp_v0_5 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v0_5 + 4)) = 0x7C07C;
    temp_v1_22 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_22 + 8;
    temp_a1_3 = (startY & 0xFFFF) + (stripHeight & 0xFFFF);
    temp_a2 = ((temp_a1_3 * 4) & 0xFFF) << 0xC;
    (*(s32 *)((s8 *)temp_v1_22 + 0)) = (s32) (temp_a2 | temp_t0);
    (*(s32 *)((s8 *)temp_v1_22 + 4)) = (s32) (temp_a3 | ((temp_t1 * 4) & 0xFFF));
    temp_v0_6 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_6 + 8;
    (*(s32 *)((s8 *)temp_v0_6 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v0_6 + 4)) = 0;
    temp_v0_7 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_7 + 8;
    (*(s32 *)((s8 *)temp_v0_7 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v0_7 + 4)) = 0x04000400;
    temp_v1_23 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_23 + 8;
    (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xFD900000;
    (*(s32 **)((s8 *)temp_v1_23 + 4)) = &D_3074ED0;
    temp_v0_8 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_8 + 8;
    (*(s32 *)((s8 *)temp_v0_8 + 0)) = 0xF5900000;
    (*(s32 *)((s8 *)temp_v0_8 + 4)) = 0x07080200;
    temp_v0_9 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_9 + 8;
    (*(s32 *)((s8 *)temp_v0_9 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_9 + 4)) = 0;
    temp_v0_10 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_10 + 8;
    (*(s32 *)((s8 *)temp_v0_10 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v0_10 + 4)) = 0x070FF400;
    temp_v0_11 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_11 + 8;
    (*(s32 *)((s8 *)temp_v0_11 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_11 + 4)) = 0;
    temp_v0_12 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_12 + 8;
    (*(s32 *)((s8 *)temp_v0_12 + 0)) = 0xF5800400;
    (*(s32 *)((s8 *)temp_v0_12 + 4)) = 0x80200;
    temp_v0_13 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_13 + 8;
    (*(s32 *)((s8 *)temp_v0_13 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v0_13 + 4)) = 0x7C07C;
    temp_v1_24 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v1_24 + 8;
    (*(s32 *)((s8 *)temp_v1_24 + 0)) = (s32) (((((temp_a1_3 + 0x20) * 4) & 0xFFF) << 0xC) | temp_t0);
    (*(s32 *)((s8 *)temp_v1_24 + 4)) = (s32) (temp_a2 | ((temp_t1 * 4) & 0xFFF));
    temp_v0_14 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_14 + 8;
    (*(s32 *)((s8 *)temp_v0_14 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v0_14 + 4)) = 0;
    temp_v0_15 = (D_800AD1E4.block);
    (D_800AD1E4.block) = temp_v0_15 + 8;
    (*(s32 *)((s8 *)temp_v0_15 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v0_15 + 4)) = 0x04000400;
}

