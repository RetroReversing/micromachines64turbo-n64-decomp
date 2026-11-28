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

s32 func_800494A0(s32); /* matched callee */
s32 func_80049530(s32); /* matched callee */
s32 osVirtualToPhysical(s32); /* matched callee */
s32 func_8004D03C(s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_8007B520(s32, s32, f32, f32, f32, f32, f32, f32, s32, f32, s32); /* extern */
s32 guPerspective(s32, u16 *, f32, s32, f32, f32, f32); /* extern */
extern void *D_800AD1E4;
extern s32 D_800AD1F0;
extern struct { void *block; } D_800AD200;
extern s32 D_801005E8;
extern s32 D_8022E230;
extern s32 D_8022E24C;
extern f32 D_8022E260;
extern f32 D_8022E264;
extern f32 D_8022E268;
extern f64 D_8022E270;
extern f32 D_8022E278;
extern s32 D_80243F70;
extern u8 D_802440A2;
extern s32 D_80247E44;
extern s32 D_80247E84;

typedef struct { unsigned int w0; unsigned int w1; } M2CCommandPair;
void func_8022FA90_code_8022EED0(void *arg0) {
    f32 sp30[3];
    u16 sp40;
    f32 temp_fs1;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fs0;
    s32 temp_a0;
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
        func_8004D03C(&D_8022E230, 0xA, 0x14, 0, 0, 0, (*(s32 *)((s8 *)arg0 + 0x6C)), (*(s32 *)((s8 *)arg0 + 0x70)), (*(s32 *)((s8 *)arg0 + 0x10)), 0);
        func_8004D03C(&D_8022E24C, 0xA, 0x28, 0, 0, 0, (*(s32 *)((s8 *)arg0 + 0x18)), (*(s32 *)((s8 *)arg0 + 0x1C)), (*(s32 *)((s8 *)arg0 + 0x20)), 0);
    }
    D_80247E84 = (*(s32 *)((s8 *)D_800AD200.block + 0x11308));
    (*(s32 *)((s8 *)D_800AD200.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)D_800AD200.block + 0x11308)) + 0x40);
    temp_a0 = (*(s32 *)((s8 *)D_800AD200.block + 0x11308));
    D_80247E44 = temp_a0;
    (*(s32 *)((s8 *)D_800AD200.block + 0x11308)) = (s32) ((*(s32 *)((s8 *)D_800AD200.block + 0x11308)) + 0x40);
    guPerspective(temp_a0, &sp40, (f32) D_80243F70, 0x3FAAAAAB, (temp_fs1 = D_8022E260), D_8022E264, D_8022E268);
    temp_v1 = (*(M2CCommandPair **) &D_800AD1E4)++;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xBC00000E;
    (*(s32 *)((s8 *)temp_v1 + 4)) = (s32) sp40;
    temp_s0 = -((0x1800 - (*(s32 *)((s8 *)arg0 + 0x6C))) & 0xFFF);
    temp_fv0 = (f32) ((f64) -(func_800494A0(temp_s0) * (*(s32 *)((s8 *)arg0 + 0x70))) / (temp_fs0 = D_8022E270));
    sp30[0] = temp_fv0;
    sp30[1] = (f32) -(*(s32 *)((s8 *)arg0 + 0x10));
    temp_fv1 = (f32) ((f64) (func_80049530(temp_s0) * (*(s32 *)((s8 *)arg0 + 0x70))) / temp_fs0);
    sp30[2] = temp_fv1;
    temp_ft1 = (f32) (*(s32 *)((s8 *)arg0 + 0x18)) - sp30[0];
    sp30[0] = temp_ft1;
    sp30[1] = (f32) (*(s32 *)((s8 *)arg0 + 0x1C)) - sp30[1];
    do { temp_fv1_2 = (f32) (*(s32 *)((s8 *)arg0 + 0x20)) - temp_fv1; } while (0);
    sp30[2] = temp_fv1_2;
    if ((temp_ft1 == (f32) (*(s32 *)((s8 *)arg0 + 0x18))) && (temp_fv1_2 == (f32) (*(s32 *)((s8 *)arg0 + 0x20)))) {
        sp30[2] = temp_fv1_2 - temp_fs1;
    }
    func_8007B520(D_80247E84, (*(s32 *)((s8 *)&D_800AD1F0 + 0)), sp30[0], sp30[1], sp30[2], (f32) (*(s32 *)((s8 *)arg0 + 0x18)), (f32) (*(s32 *)((s8 *)arg0 + 0x1C)), (f32) (*(s32 *)((s8 *)arg0 + 0x20)), 0, D_8022E278, 0);
    temp_v1_2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_v1_2 + 8);
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0x03840010;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = (s32) (*(s32 *)((s8 *)&D_800AD1F0 + 0));
    temp_v1_3 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_v1_3 + 8);
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0x03820010;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = (s32) ((*(s32 *)((s8 *)&D_800AD1F0 + 0)) + 0x10);
    temp_s2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_s2 + 8);
    (*(s32 *)((s8 *)temp_s2 + 0)) = 0x01030040;
    temp_s0_2 = osVirtualToPhysical(D_80247E44);
    (*(s32 *)((s8 *)temp_s2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    temp_s2_2 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_s2_2 + 8);
    (*(s32 *)((s8 *)temp_s2_2 + 0)) = 0x01010040;
    temp_s0_3 = osVirtualToPhysical(D_80247E84);
    (*(s32 *)((s8 *)temp_s2_2 + 4)) = (s32) ((temp_s0_3 - osVirtualToPhysical((*(s32 *)((s8 *)&D_800AD1F0 + 0x10)))) + 0x01000000);
    temp_s0_4 = (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC)));
    (*(s32 **)((s8 *)&D_800AD1F0 + (-0xC))) = (void *) (temp_s0_4 + 8);
    (*(s32 *)((s8 *)temp_s0_4 + 0)) = 0x01020040;
    (*(s32 *)((s8 *)temp_s0_4 + 4)) = osVirtualToPhysical((s32) &D_801005E8);
}
