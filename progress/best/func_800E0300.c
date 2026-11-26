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

extern void *D_800AD1E4;

void func_800E0300(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **__base_D_800AD1E4;
    s16 temp_a2;
    
    u16 temp_v0_3;
    s32 temp_v0_4;
  s32 temp_v0_4_web;
    
    s32 var_a2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_14;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xFD100000;
    (*(s32 *)((s8 *)temp_v1 + 4)) = arg1;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x07000000;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x0703C000;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0;
    temp_v1_7 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xFD500000;
    (*(s32 *)((s8 *)temp_v1_7 + 4)) = arg0;
    temp_v1_8 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0x07080200;
    temp_v0 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v1_9 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x0727F200;
    temp_v0_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0;
    temp_v1_10 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xF5400800;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x80200;
    temp_v1_11 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0xFC09C;
    temp_a1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_a1 + 8;
    temp_v0_3 = arg2 + 0x40;
    temp_v0_4 = arg3 + 0x28;
    (*(s32 *)((s8 *)temp_a1 + 0)) = (s32) (0xE4000000 | ((temp_v0_3 * 4) & ((s32) ~(s16) (temp_v0_3 * 4) >> 0x1F) & 0xFFF) << 0xC | (temp_v0_4 * 4) & ((s32) ~(s16) (temp_v0_4 * 4) >> 0x1F) & 0xFFF);
    do { temp_a2 = arg2 * 4; } while (0);
    (*(s32 *)((s8 *)temp_a1 + 4)) = (s32) ((((arg2 * 4) & ((s32) ~temp_a2 >> 0x1F) & 0xFFF) << 0xC) | ((arg3 * 4) & ((s32) ~(s16) (arg3 * 4) >> 0x1F) & 0xFFF));
    temp_v1_12 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xB4000000;
    if (temp_a2 < 0) {
        temp_v0_4 = temp_a2 * 8;
        var_a2 = (-(temp_v0_4 < 1) & temp_v0_4) * -0x10000;
    } else {
        var_a2 = 0;
    }
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = var_a2;
    if ((s16) arg3 < 0) {
        temp_v0_4_web = (s32) (arg3 << 0x12) >> 0xD;
        (*(s32 *)((s8 *)temp_v1_12 + 4)) = (s32) ((-(-(temp_v0_4_web < 1) & temp_v0_4_web) & 0xFFFF) | var_a2);
    }
    temp_v1_14 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0x04000400;
}
