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

s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_80049630(s32, s32);                        /* extern */
f32 func_80075A20(f32);                             /* extern */
extern s8 D_80100669;
extern u8 D_8010066A;
extern s32 D_8010066C;

void func_800E46DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_fa0;
    f32 var_fv1;
    s32 temp_fv0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    temp_s5 = M2C_FIELD(arg0, s32 *, 0x18) - arg1;
    temp_s4 = M2C_FIELD(arg0, s32 *, 0x1C) - arg2;
    var_s2 = M2C_FIELD(arg0, s32 *, 0x20) - arg3;
    if (var_s2 < 0) {
        var_s2 = -var_s2;
    }
    if ((D_8010066A != 0) & (var_s2 >= 0xC9)) {
        D_8010066A = 0;
        M2C_FIELD(arg0, s8 *, 0x68) = 1;
        M2C_FIELD(arg0, s16 *, 0x74) = 0x3E8;
        D_80100669 = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        return;
    }
    temp_fa0 = (f32) ((temp_s5 * temp_s5) + (temp_s4 * temp_s4));
    var_fv1 = sqrtf(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = func_80075A20(temp_fa0);
    }
    temp_fv0 = (s32) var_fv1;
    if (temp_fv0 < D_8010066C) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        if (var_s2 < D_8010066C) {
            D_80100669 = 0;
            D_8010066A = 0;
            goto block_14;
        }
        goto block_16;
    }
    temp_s1 = temp_fv0 - D_8010066C;
    var_v1 = temp_s1;
    if (temp_s1 < 0) {
        var_v1 = temp_s1 + 0xF;
    }
    temp_s1_2 = (var_v1 >> 4) + D_8010066C;
    temp_v0 = func_80049630(temp_s5, temp_s4);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - ((s32) (temp_s1_2 * func_80049530(temp_v0)) / 4096));
    var_v0 = temp_s1_2 * func_800494A0(temp_v0);
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - (var_v0 >> 0xC));
block_14:
    if (var_s2 < D_8010066C) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        return;
    }
block_16:
    if (M2C_FIELD(arg0, s32 *, 0x20) < arg3) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (((s32) ((s32) var_s2 - (s32) D_8010066C) / 8) + D_8010066C + M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - (((s32) ((s32) var_s2 - (s32) D_8010066C) / 8) + D_8010066C));
}
