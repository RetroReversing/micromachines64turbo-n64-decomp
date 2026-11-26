/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
M2C_UNK func_8004D03C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8007B520(M2C_UNK *, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK guPerspective(M2C_UNK *, u16 *, f32, M2C_UNK, f32, f32, f32); /* extern */
s32 osVirtualToPhysical(M2C_UNK *);                 /* extern */
extern void *D_800AD1E4;
extern M2C_UNK D_800AD1F0;
extern void *D_800AD200;
extern M2C_UNK D_801005E8;
extern M2C_UNK D_8022E230;
extern M2C_UNK D_8022E24C;
extern f32 D_8022E260;
extern f32 D_8022E264;
extern f32 D_8022E268;
extern f64 D_8022E270;
extern f32 D_8022E278;
extern s32 D_80243F70;
extern u8 D_802440A2;
extern M2C_UNK *D_80247E44;
extern M2C_UNK *D_80247E84;

void func_8022FA90_code_8022EED0(void *arg0) {
    void *p800AD200;
    void **__base_D_800AD1E4;
    f32 sp30;
    f32 sp34_1;
    f32 sp34_2;
    f32 sp38;
    u16 sp40;
    M2C_UNK *temp_a0;
    f32 temp_fs1;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fs0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    void *temp_s0_4;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    if (D_802440A2 != 0) {
        func_8004D03C(&D_8022E230, 0xA, 0x14, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x10), 0);
        func_8004D03C(&D_8022E24C, 0xA, 0x28, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20), 0);
    }
    p800AD200 = D_800AD200;
    D_80247E84 = M2C_FIELD(p800AD200, M2C_UNK **, 0x11308);
    p800AD200 = D_800AD200;
    M2C_FIELD(p800AD200, M2C_UNK **, 0x11308) = (M2C_UNK *) (M2C_FIELD(p800AD200, M2C_UNK **, 0x11308) + 0x40);
    p800AD200 = D_800AD200;
    temp_a0 = M2C_FIELD(p800AD200, M2C_UNK **, 0x11308);
    { M2C_UNK *__fence_temp_a0; do { __fence_temp_a0 = temp_a0; } while (0); D_80247E44 = __fence_temp_a0; }
    p800AD200 = D_800AD200;
    M2C_FIELD(p800AD200, M2C_UNK **, 0x11308) = (M2C_UNK *) (M2C_FIELD(p800AD200, M2C_UNK **, 0x11308) + 0x40);
    (void)&temp_fs1;
    temp_fs1 = D_8022E260;
    guPerspective(temp_a0, &sp40, (f32) D_80243F70, 0x3FAAAAAB, temp_fs1, D_8022E264, D_8022E268);
    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xBC00000E;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) sp40;
    temp_s0 = -((0x1800 - M2C_FIELD(arg0, s32 *, 0x6C)) & 0xFFF);
    temp_fs0 = D_8022E270;
    temp_fv0 = (f32) ((f64) -(func_800494A0(temp_s0) * M2C_FIELD(arg0, s32 *, 0x70)) / temp_fs0);
    sp30 = temp_fv0;
    sp34_1 = (f32) -M2C_FIELD(arg0, s32 *, 0x10);
    temp_fv1 = (f32) ((f64) (func_80049530(temp_s0) * M2C_FIELD(arg0, s32 *, 0x70)) / temp_fs0);
    sp38 = temp_fv1;
    temp_ft1 = (f32) M2C_FIELD(arg0, s32 *, 0x18) - temp_fv0;
    do { sp34_2 = (f32) M2C_FIELD(arg0, s32 *, 0x1C) - sp34_1; } while (0);
    sp30 = temp_ft1;
    temp_fv1_2 = (f32) M2C_FIELD(arg0, s32 *, 0x20) - temp_fv1;
    sp38 = temp_fv1_2;
    if ((temp_ft1 == (f32) M2C_FIELD(arg0, s32 *, 0x18)) && (temp_fv1_2 == (f32) M2C_FIELD(arg0, s32 *, 0x20))) {
        sp38 = temp_fv1_2 - temp_fs1;
    }
    func_8007B520(D_80247E84, M2C_FIELD(&D_800AD1F0, s32 *, 0), sp30, sp34_2, sp38, (f32) M2C_FIELD(arg0, s32 *, 0x18), (f32) M2C_FIELD(arg0, s32 *, 0x1C), (f32) M2C_FIELD(arg0, s32 *, 0x20), 0, D_8022E278, 0);
    temp_v1_2 = M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_v1_2 + 8);
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0x03840010;
    M2C_FIELD(temp_v1_2, s32 *, 4) = (s32) M2C_FIELD(&D_800AD1F0, s32 *, 0);
    temp_v1_3 = M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_v1_3 + 8);
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0x03820010;
    M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (M2C_FIELD(&D_800AD1F0, s32 *, 0) + 0x10);
    temp_s2 = M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_s2 + 8);
    M2C_FIELD(temp_s2, s32 *, 0) = 0x01030040;
    temp_s0_2 = osVirtualToPhysical(D_80247E44);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) ((temp_s0_2 - osVirtualToPhysical(M2C_FIELD(&D_800AD1F0, M2C_UNK **, 0x10))) + 0x01000000);
    temp_s2_2 = M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_s2_2 + 8);
    M2C_FIELD(temp_s2_2, s32 *, 0) = 0x01010040;
    temp_s0_3 = osVirtualToPhysical(D_80247E84);
    M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) ((temp_s0_3 - osVirtualToPhysical(M2C_FIELD(&D_800AD1F0, M2C_UNK **, 0x10))) + 0x01000000);
    temp_s0_4 = M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC);
    M2C_FIELD(&D_800AD1F0, M2C_UNK **, -0xC) = (void *) (temp_s0_4 + 8);
    M2C_FIELD(temp_s0_4, s32 *, 0) = 0x01020040;
    M2C_FIELD(temp_s0_4, s32 *, 4) = osVirtualToPhysical(&D_801005E8);
}
