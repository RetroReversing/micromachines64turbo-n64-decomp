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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *D_800AD1E4;

void func_8005A780(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u32 arg6) {
    void **__base_D_800AD1E4;
    s32 arg1_copy;
    s16 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_v1_21;
    s32 var_a0;
    void *temp_t2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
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
    void *temp_v1_22;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    u8 alpha;
    do { arg1_copy = arg1; alpha = ((u8 *)&arg6)[sizeof(arg6) - 1]; } while (0);

    __base_D_800AD1E4 = &D_800AD1E4;
    { void **head_base = &D_800AD1E4;
    temp_v1 = (*head_base);
    (*head_base) = temp_v1 + 8; }
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = 0;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xB6000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = -1;
    { void **__fence___base_D_800AD1E4; __fence___base_D_800AD1E4 = __base_D_800AD1E4; temp_v1_3 = (*__fence___base_D_800AD1E4); }
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x504240;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0x80008000;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xBA000C02;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0x2000;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = 0x8000;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xFCFF97FF;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0xFF2CFE7F;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = (s32) (alpha | ~0xFF);
    temp_v0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v1_10 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xFD100000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = arg5;
    temp_v1_11 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0;
    temp_v1_12 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x07000000;
    temp_v1_13 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0;
    temp_v1_14 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x0703C000;
    temp_v0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_v1_15 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_15 + 8;
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xFD500000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = arg4;
    temp_v1_16 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_16 + 8;
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)temp_v1_16 + 4)) = 0x07014050;
    temp_v0_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_3 + 4)) = 0;
    temp_v1_17 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_17 + 8;
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0x070FF400;
    temp_v0_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_4 + 4)) = 0;
    temp_v1_18 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_18 + 8;
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xF5400400;
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0x14050;
    temp_v1_19 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_19 + 8;
    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0x7C07C;
    temp_t2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_t2 + 8;
    temp_a2 = arg0 + arg2;
    (*(s32 *)((s8 *)temp_t2 + 0)) = (s32) (0xE4000000 | ((temp_a2 * 4) & ((s32) ~(s16) (temp_a2 * 4) >> 0x1F) & 0xFFF) << 0xC | ((arg1 + arg3) * 4) & ((s32) ~(s16) ((arg1 + arg3) * 4) >> 0x1F) & 0xFFF);
    temp_a0 = arg0 * 4;
    (*(s32 *)((s8 *)temp_t2 + 4)) = (s32) ((((arg0 * 4) & ((s32) ~temp_a0 >> 0x1F) & 0xFFF) << 0xC) | ((arg1 * 4) & ((s32) ~(s16) (arg1 * 4) >> 0x1F) & 0xFFF));
    temp_v1_20 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_20 + 8;
    {
        void *temp_b4 = temp_v1_20;
        (*(s32 *)((s8 *)temp_b4 + 0)) = 0xB4000000;
        if (temp_a0 < 0) {
            temp_a0_2 = temp_a0 * 8;
            var_a0 = (-(-(temp_a0_2 < 1) & temp_a0_2)) * 0x10000;
        } else {
            var_a0 = 0;
        }
        (*(s32 *)((s8 *)temp_b4 + 4)) = var_a0;
        if ((s16) arg1_copy < 0) {
            temp_v1_21 = (s32) (arg1_copy << 0x12) >> 0xD;
            (*(s32 *)((s8 *)temp_b4 + 4)) = (s32) ((-(-(temp_v1_21 < 1) & temp_v1_21) & 0xFFFF) | var_a0);
        }
    }
    { void **tail_base = &D_800AD1E4;
    temp_v1_22 = (*tail_base);
    (*tail_base) = temp_v1_22 + 8; }
    (*(s32 *)((s8 *)temp_v1_22 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_22 + 4)) = 0x04000400;
}

