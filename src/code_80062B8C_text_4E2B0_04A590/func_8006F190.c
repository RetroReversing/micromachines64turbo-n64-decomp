#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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

void func_8004AAC0();
void func_8004AD48();
void func_8004AD9C();
void func_8004ADC0();
void func_8006EA1C();
void func_8006EA48();
extern f64 D_80027500;
extern f64 D_80027508;
extern f64 D_80027510;

void func_8006F190(void *arg0) {
    u8 sp10[0x20];
    u16 sp30[3];
    s16 sp38[3];
    s16 sp40[8];
    s32 sp42;
    s32 sp50;
    s32 var_a1;
    s32 var_a2;
    s16 var_s0;
    u16 temp_s0;
    void *temp_s2;
    void *temp_s3;
    f64 temp_fv1;

    temp_s3 = (s8 *)arg0 + 0x258;
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0x25C));
    temp_s0 = (*(u16 *)((s8 *)arg0 + 0x25A));
    sp30[0] = (*(u16 *)((s8 *)arg0 + 0xCA));
    sp30[1] = (*(u16 *)((s8 *)arg0 + 0xCC));
    sp30[2] = (*(u16 *)((s8 *)arg0 + 0xCE));
    func_8004AAC0(sp30, sp10);
    (*(s32 *)((s8 *)sp10 + 0x14)) = (*(s32 *)((s8 *)arg0 + 0xD4));
    (*(s32 *)((s8 *)sp10 + 0x18)) = (*(s32 *)((s8 *)arg0 + 0xD8));
    (*(s32 *)((s8 *)sp10 + 0x1C)) = (*(s32 *)((s8 *)arg0 + 0xDC));
    sp38[0] = 0;
    var_s0 = (s16)temp_s0;
    sp38[1] = -var_s0 / 2;
    sp38[2] = 0;
    func_8004AD9C(sp10);
    func_8004AD48(sp10);
    func_8004ADC0(sp38, sp40, &sp50);
    (*(u16 *)((s8 *)temp_s2 + 0)) = (u16)sp40[1];
    (*(u16 *)((s8 *)temp_s2 + 2)) = (u16)sp40[3];
    (*(u16 *)((s8 *)temp_s2 + 4)) = (u16)sp40[5];
    var_a2 = (*(u16 *)((s8 *)arg0 + 0x25A));
    sp42 = (s16)var_a2 / 9;
    var_s0 = (s32)(s16)(0x2D - sp42);
    func_8006EA48(temp_s2, (s16)(var_a2 - 0xA), (s16)var_s0);
    (*(s16 *)((s8 *)temp_s2 + 0xC)) = (s16) ((*(u16 *)((s8 *)arg0 + 0xCE)) + 0x400);
    (*(u16 *)((s8 *)temp_s2 + 0xA)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCC));
    (*(u16 *)((s8 *)temp_s2 + 8)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCA));
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0x260));
    temp_fv1 = D_80027508 + ((f64) (*(s16 *)((s8 *)arg0 + 0x25A)) / D_80027500);
    if (D_80027510 <= temp_fv1) goto fsat;
    var_a1 = (s32)temp_fv1;
    goto fdone;
fsat:
    { f64 t = temp_fv1 - D_80027510; s32 sign = 0x80000000; var_a1 = (s32)t | sign; }
fdone:
    func_8006EA1C(temp_s2, var_a1 & 0xFFFF);
    (*(u16 *)((s8 *)temp_s2 + 0)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x10));
    (*(u16 *)((s8 *)temp_s2 + 2)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x12));
    (*(u16 *)((s8 *)temp_s2 + 4)) = (u16) (*(u16 *)((s8 *)temp_s3 + 0x14));
    (*(s16 *)((s8 *)temp_s2 + 0xC)) = (s16) ((*(u16 *)((s8 *)arg0 + 0xCE)) - 0x400);
    (*(u16 *)((s8 *)temp_s2 + 0xA)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCC));
    (*(u16 *)((s8 *)temp_s2 + 8)) = (u16) (*(u16 *)((s8 *)arg0 + 0xCA));
}

