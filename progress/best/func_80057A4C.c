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

s32 func_8004D03C(s32 *, s32, s16, s32, s32, s32, s32, s32, s32, s8 *); /* extern */
s8 func_8004DB9C(s32, s32);                         /* extern */
extern s32 D_80026E88;
extern f64 D_80026E90;

s16 func_80057A4C(s32 arg0, s32 arg1, s8 arg2, void *arg3) {
    s8 sp28[2];
    int var_a2;
    int var_s0;
    s32 var_a1;
    
    s32 temp_s2;
    u8 temp_s3;

    temp_s2 = (*(u8 *)((s8 *)arg3 + 0x1E));
    temp_s3 = (*(u8 *)((s8 *)arg3 + 0x1F));
    sp28[0] = arg2;
    
    sp28[1] = 0;
    if (arg3 != NULL) {
        if (((*(s32 *)((s8 *)arg3 + 0x18)) == 0) && (var_a2 = arg1 + 0x78, ((*(s16 *)((s8 *)arg3 + 0x1C)) == 0x1000))) {
            var_a1 = (arg0 + 0xA0) << 0x10;
        } else {
            var_a1 = ((*(u16 *)((s8 *)arg3 + 0xE)) + 0xA0) << 0x10;
            var_a2 = (*(u16 *)((s8 *)arg3 + 0x10)) + 0x78;
        }
        func_8004D03C(&D_80026E88, var_a1 >> 0x10, var_a2, 0, 0, 0, 0, 0, 0, sp28);
        do
        {
          temp_s2 = func_8004DB9C(arg2 & 0xFF, temp_s2 & 0xFF);
        }
        while (0);
        if (temp_s3 == 0) {
            u8 temp;
            temp = (s8) (s32) ((2.0 * (f64) (s16) ((short) temp_s2)) / D_80026E90);
            temp_s2 = temp;
        }
        arg0 += ((short) temp_s2);
    }
    return arg0;
}
