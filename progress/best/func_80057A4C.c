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

M2C_UNK func_8004D03C(M2C_UNK *, s32, s16, M2C_UNK, s32, s32, s32, s32, s32, s8 *); /* extern */
s8 func_8004DB9C(s32, s32);                         /* extern */
extern M2C_UNK D_80026E88;
extern f64 D_80026E90;

s16 func_80057A4C(s32 arg0, s32 arg1, s8 arg2, void *arg3) {
    s8 sp28[2];
    int var_a2;
    int var_s0;
    s32 var_a1;
    short var_v1;
    u8 temp_s2;
    u8 temp_s3;

    temp_s2 = M2C_FIELD(arg3, u8 *, 0x1E);
    temp_s3 = M2C_FIELD(arg3, u8 *, 0x1F);
    sp28[0] = arg2;
    
    sp28[1] = 0;
    if (arg3 != NULL) {
        if ((M2C_FIELD(arg3, s32 *, 0x18) == 0) && (var_a2 = arg1 + 0x78, (M2C_FIELD(arg3, s16 *, 0x1C) == 0x1000))) {
            var_a1 = (arg0 + 0xA0) << 0x10;
        } else {
            var_a1 = (M2C_FIELD(arg3, u16 *, 0xE) + 0xA0) << 0x10;
            var_a2 = M2C_FIELD(arg3, u16 *, 0x10) + 0x78;
        }
        func_8004D03C(&D_80026E88, var_a1 >> 0x10, var_a2, 0, 0, 0, 0, 0, 0, sp28);
        var_v1 = func_8004DB9C(arg2 & 0xFF, temp_s2 & 0xFF);
        if (temp_s3 == 0) {
            u8 temp;
            temp = (s8) (s32) ((2.0 * (f64) (s16) var_v1) / D_80026E90);
            var_v1 = temp;
        }
        arg0 += var_v1;
    }
    return arg0;
}
