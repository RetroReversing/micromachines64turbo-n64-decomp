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

f32 func_80075A20(f32);                             /* extern */

int abs(int);
void func_800E4350(s32 arg0, void *arg1, s16 arg2) {
    f32 temp_fa0;
    f32 var_fv1;
    s32 temp_a0;
    s32 temp_fv0;
    s32 temp_lo;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 temp;
    s32 temp2;

    var_v0 = M2C_FIELD(arg1, s32 *, 0);
    if (var_v0 < 0) {
        var_v0 += 0xFF;
    }
    temp_s3 = arg0 - (var_v0 >> 8);
    var_v0_2 = M2C_FIELD(arg1, s32 *, 4);
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    temp_s1 = var_v0_2 >> 8;
    temp_lo = arg2 * temp_s1;
    temp_v0 = temp_lo - (temp_s3 * 2);
    (void)&temp_fa0;
    temp_fa0 = (f32) ((temp_v0 * temp_v0) + (temp_lo * temp_lo));
    var_fv1 = func_80075A20(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = func_80075A20(temp_fa0);
    }
    temp_fv0 = (s32) var_fv1;
    temp_a0 = temp_s3 * 2;
    temp = (s32) (((temp_a0 - (arg2 * temp_s1)) - temp_fv0) << 8);
    temp_lo_3 = arg2 * arg2;
    temp_lo_4 = temp / temp_lo_3;
    temp2 = ((temp_a0 - (arg2 * temp_s1)) + temp_fv0) << 8;
    var_a0 = (s32) temp2 / temp_lo_3;
    var_v1 = abs(temp_lo_4);
    var_v0_3 = abs(var_a0);
    if (var_v0_3 < var_v1) {
        var_a0 = temp_lo_4;
    }
    M2C_FIELD(arg1, s32 *, 8) = var_a0;
    if (var_a0 != 0) {
        M2C_FIELD(arg1, s16 *, 0xC) = (s16) (((s32) (arg2 + ((u32) (arg2 << 0x10) >> 0x1F)) >> 1) - ((s32) (temp_s1 << 8) / (s32) (var_a0 * 2)));
    } else {
        M2C_FIELD(arg1, s16 *, 0xC) = 0x3E8;
    }
    M2C_FIELD(arg1, s16 *, 0xE) = arg2;
    M2C_FIELD(arg1, s8 *, 0x10) = 1;
}
