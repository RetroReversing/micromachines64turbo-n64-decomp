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
typedef struct {
    float unk0;
    float unk4;
    float unk8;
} Record_D_8022E2A0;
extern Record_D_8022E2A0 D_8022E2A0;

void func_80029B4C();
void func_80029BE8();
extern f32 D_8022E2AC;
extern f32 D_8022E2B0;
extern f32 D_8022E2B4;
extern f64 D_8022E2B8;
extern char D_80244056[];
extern char D_80248160[];
extern char D_80248161[];
extern char D_80248162[];

void func_80230EE4_code_8022EED0(s32 arg0, s32 arg1) {
    struct { f32 sp10[3]; unsigned char gap_1C[4]; f32 sp20[3]; unsigned char gap_2C[4]; f32 sp30[3]; f32 sp3C[3]; f32 sp48[3]; f32 sp54[3]; f32 sp60[3]; f32 sp6C[3]; } repair_stack_record;
    struct { u8 sp78[0xC]; u8 sp84[0xC]; u8 sp90[0xC]; u8 sp9C[0xC]; u8 spA8[0xC]; u8 spB4[0xC]; } repair_stack_record_;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_2_web;
    s32 temp_a1;
    s32 temp_a1_web;
    s32 var_a0;
    s32 temp_v0;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a3;
    void *temp_t0;
    void *temp_v0p;
    s32 temp;
    f64 scale;

    __repair_rows: { *(Record_D_8022E2A0 *)repair_stack_record.sp10 = D_8022E2A0;
    repair_stack_record.sp30[0] = 0;
    { u32 row = (u16)arg1;
    temp_a2 = D_80244056;
    temp_a0 = ((((row << 3) - row) << 3) + row) << 1;
    temp = temp_a0 + temp_a2; }
    temp_a1 = (arg0 & 0xFFFF) * 2;
    temp_t0 = temp_a1 + temp;
    }
if (0) goto __repair_rows;
    {
    s32 first = *(s16 *)temp_t0;
    temp_a2 += 0x72;
    temp_a3 = (void *)(temp_a1 + (temp_a0 + (s32)temp_a2));
    first -= *(s16 *)temp_a3;
    repair_stack_record.sp30[1] = (f32)first;
    }
    repair_stack_record.sp30[2] = D_8022E2AC;
    repair_stack_record.sp3C[0] = D_8022E2B0;
    repair_stack_record.sp3C[1] = (f32) ((*(s16 *)((s8 *)temp_a3 + 2)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp3C[2] = 0;
    repair_stack_record.sp48[0] = D_8022E2B0;
    temp_a2 += 0x72;
    temp_a0_2_web = temp_a0 + (s8 *)temp_a2;
    temp_a1_2 = temp_a1 + temp_a0_2_web;
    repair_stack_record.sp48[1] = (f32) ((*(s16 *)((s8 *)temp_a1_2 + 2)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp48[2] = D_8022E2B0;
    repair_stack_record.sp54[0] = 0;
    repair_stack_record.sp54[1] = (f32) ((*(s16 *)((s8 *)temp_a1_2 + 0)) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp54[2] = D_8022E2B0;
    repair_stack_record.sp60[0] = D_8022E2AC;
    repair_stack_record.sp60[1] = (f32) ((*(s16 *)((s8 *)temp_a3 + (-2))) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp60[2] = 0;
    repair_stack_record.sp6C[0] = D_8022E2AC;
    repair_stack_record.sp6C[1] = (f32) ((*(s16 *)((s8 *)temp_t0 + (-2))) - (*(s16 *)((s8 *)temp_a3 + 0)));
    repair_stack_record.sp6C[2] = D_8022E2AC;
    {
        f32 *p30 = repair_stack_record.sp30;
        f32 *p3C = repair_stack_record.sp3C;
        f32 *p48;
        f32 *p54;
        f32 *p60;
        f32 *p6C;
        func_80029BE8(p3C, p30, repair_stack_record_.sp78);
        p48 = repair_stack_record.sp48;
        func_80029BE8(p48, p3C, repair_stack_record_.sp84);
        p54 = repair_stack_record.sp54;
        func_80029BE8(p54, p48, repair_stack_record_.sp90);
        p60 = repair_stack_record.sp60;
        func_80029BE8(p60, p54, repair_stack_record_.sp9C);
        p6C = repair_stack_record.sp6C;
        func_80029BE8(p6C, p60, repair_stack_record_.spA8);
        func_80029BE8(p30, p6C, repair_stack_record_.spB4);
    }
    var_a0 = 0;
    do {
        temp_a1_web = ((var_a0 & 0xFF) * 0xC);
        temp_v0p = repair_stack_record_.sp78 + temp_a1_web;
        repair_stack_record.sp10[0] += (*(f32 *)((s8 *)temp_v0p + 0));
        repair_stack_record.sp10[1] += (*(f32 *)((s8 *)temp_v0p + 4));
        repair_stack_record.sp10[2] += (*(f32 *)((s8 *)temp_v0p + 8));
        var_a0 += 1;
    } while ((var_a0 & 0xFF) != 6);
    repair_stack_record.sp10[0] /= D_8022E2B4;
    repair_stack_record.sp10[1] /= D_8022E2B4;
    repair_stack_record.sp10[2] /= D_8022E2B4;
    func_80029B4C(repair_stack_record.sp10, repair_stack_record.sp20);
    do {
        f64 x;
        temp_a0_2_web = ((arg0 & 0xFFFF) * 3) + ((arg1 & 0xFFFF) * 0xAB);
        x = repair_stack_record.sp20[0];
        scale = D_8022E2B8;
        *(D_80248160 + temp_a0_2_web) = (s8) (s32) (x * scale);
        *(D_80248161 + temp_a0_2_web) = (s8) (s32) ((f64) repair_stack_record.sp20[1] * scale);
        *(D_80248162 + temp_a0_2_web) = (s8) (s32) ((f64) repair_stack_record.sp20[2] * scale);
    } while (0);
}

