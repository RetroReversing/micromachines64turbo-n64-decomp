/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */
s32 func_80049630(s32, s32);                        /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */
s32 func_800689B0(s32, s32);                        /* extern */
M2C_UNK func_8006D534(void *);                      /* extern */
f32 sqrtf(void);                             /* extern */

void func_8006D0E0(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 var_fv1;
    s16 temp_v0_2;
    s32 temp_fv0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    void *temp_s0;

    temp_v0 = func_80049630(M2C_FIELD(arg0, s32 *, 0xD4) - M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xD8) - M2C_FIELD(arg1, s32 *, 4));
    if (((u32) (((M2C_FIELD(arg1, s32 *, 0x10) - temp_v0) & 0xFFF) - 0x201) >= 0xBFFU) || (M2C_FIELD(arg0, s16 *, 0x1FC) != 0)) {
        temp_fa0 = (f32) func_800689B0(M2C_FIELD(arg0, s32 *, 0xD4) - M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xD8) - M2C_FIELD(arg1, s32 *, 4));
        var_fv1 = sqrtf(temp_fa0);
        if (var_fv1 != var_fv1) {
            var_fv1 = sqrtf();
        }
        temp_fv0 = (s32) var_fv1;
        if ((temp_fv0 < 0x321) && ((u32) (M2C_FIELD(arg0, s32 *, 0xDC) + 0x320) < 0x641U)) {
            if (M2C_FIELD(arg0, s16 *, 0x120) != 0) {
                temp_s1 = 0x800 - ((s32) var_fv1 / 10);
                var_v0 = temp_s1;
                if (temp_s1 < 0) {
                    var_v0 = temp_s1 + 3;
                }
                var_s1 = var_v0 >> 2;
            } else {
                var_s1 = 0x800 - ((s32) var_fv1 / 10);
            }
            func_8006D534(arg1);
            if (temp_fv0 < 0x12C) {
                temp_v1 = M2C_FIELD(arg0, s32 *, 8);
                var_v0_2 = temp_fv0 < 0x82;
                if (temp_v1 >= -0x1387) {
                    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_v1 - 0x3E8);
                    var_v0_2 = temp_fv0 < 0x82;
                }
                if (var_v0_2 != 0) {
                    if (M2C_FIELD(arg0, u8 *, 0x12D) == 0) {
                        M2C_FIELD(arg0, s32 *, 0) = (s32) ((((s32) (func_80049530(temp_v0) * 0x82) / 4096) + M2C_FIELD(arg1, s32 *, 0)) << 8);
                        M2C_FIELD(arg0, s32 *, 4) = (s32) ((((s32) (func_800494A0(temp_v0) * 0x82) / 4096) + M2C_FIELD(arg1, s32 *, 4)) << 8);
                        M2C_FIELD(arg0, u8 *, 0x12D) = 1U;
                        M2C_FIELD(arg0, s16 *, 0x3C) = 0;
                        M2C_FIELD(arg0, s16 *, 0x3E) = 0;
                        M2C_FIELD(arg0, s16 *, 0x40) = 0;
                        M2C_FIELD(arg0, s16 *, 0x1FC) = 0x28;
                        temp_s0 = arg0 + 0xD4;
                        func_8002FCDC(0x4F, -0xA, 0x80, temp_s0);
                        func_8002FCDC(0x46, 0, 0x80, temp_s0);
                        return;
                    }
                    goto block_18;
                }
                if (M2C_FIELD(arg0, u8 *, 0x12D) != 0) {
block_18:
                    M2C_FIELD(arg0, s32 *, 8) = -0x2328;
                    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
                    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
                    M2C_FIELD(arg0, s16 *, 0x40) = 0;
                    temp_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0x1FC) - 1;
                    M2C_FIELD(arg0, s16 *, 0x1FC) = temp_v0_2;
                    if ((temp_v0_2 << 0x10) == 0) {
                        func_80054824(arg0, 1);
                        func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
                        M2C_FIELD(arg0, u8 *, 0x12D) = 0U;
                    }
                } else {
                    if (temp_fv0 < 0xF0) {
                        var_s1 *= 3;
                    }
                    goto block_22;
                }
            } else {
block_22:
                var_v0_3 = func_80049530(temp_v0) * var_s1;
                if (var_v0_3 < 0) {
                    var_v0_3 += 0xFFF;
                }
                M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - (var_v0_3 >> 0xC));
                var_v0_4 = func_800494A0(temp_v0) * var_s1;
                if (var_v0_4 < 0) {
                    var_v0_4 += 0xFFF;
                }
                M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - (var_v0_4 >> 0xC));
            }
        }
    }
}
