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

s32 func_800577C0(s32, s32, s32, s32, s32);     /* extern */
extern f32 D_800CE18C;
extern f32 D_800CE190;
extern f32 D_800CE194;
extern f32 D_800CE198;
extern f64 D_800CE1A0;
extern f32 D_800CE1A8;
extern f32 D_80108168;

void func_800F12FC(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_a2;
    s32 var_a3;
    u32 var_v0;
    u32 var_v0_2;

    temp_fv1 = D_80108168;
    temp_fv1 *= D_800CE18C;
    if (!(D_800CE190 <= temp_fv1)) {
        var_a3 = (s32) temp_fv1;
        var_v0 = var_a3 & 0xFFFF;
    } else {
        var_a3 = (s32) (temp_fv1 - D_800CE190) | 0x80000000;
        var_v0 = var_a3 & 0xFFFF;
    }
    if (var_v0 >= 0x100U) {
        var_a2 = (s32) (*(u8 *)((s8 *)arg0 + 0xB));
    }
    temp_fv1_2 = D_80108168;
    temp_fv1_2 *= D_800CE194;
    if (D_800CE198 <= temp_fv1_2) {
        var_a3 = (s32) (temp_fv1_2 - D_800CE198) | 0x80000000;
        var_v0_2 = var_a3 & 0xFFFF;
    } else {
        
        var_v0_2 = ((s32) temp_fv1_2) & 0xFFFF;
    }
    if (var_v0_2 >= 0x100U) {
        var_a3 = (s32) (*(u8 *)((s8 *)arg0 + 0xC));
    }
    temp_fv0 = (f32) ((f64) D_80108168 + D_800CE1A0);
    D_80108168 = temp_fv0;
    if (D_800CE1A8 < temp_fv0) {
        D_80108168 = 0.0f;
    }
    func_800577C0(0xFF & 0xFF, var_a2 & 0xFF, var_a3 & 0xFF, (*(s32 *)((s8 *)arg0 + 0x18)), (s32) (*(s16 *)((s8 *)arg0 + 0x1C)));
}
