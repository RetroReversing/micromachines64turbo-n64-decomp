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
s32 func_8006D79C(void *, M2C_UNK *, s16, s16, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern s32 D_800C40E4;
extern M2C_UNK D_8010FB00;
extern s16 D_8010FB04;

void func_800D648C(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    int arg3_flag1;
    int arg3_flag;
    s16 var_a3;
    s32 var_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0;
    s16 k_0x7D0;

    M2C_FIELD(&D_8010FB00, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FB00, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FB00, s16 *, 4) = 0;
    var_s1 = 0x10 - (arg2 / 500);
    if (var_s1 <= 0) {
        var_s1 = 1;
    } else if (var_s1 >= 0x11) {
        var_s1 = 0x10;
    }
    if (D_800C40E4 > 0) {
        temp_v0 = func_800D55A4();
        if (temp_v0 != NULL) {
            { var_s2 = arg1;
            { arg3_flag = arg3 & 0xFF; }
            if (arg3_flag) {
                var_s2 = arg1 + 0x800;
            } }
            k_0x7D0 = 0x7D0;
            var_v0 = func_80049530(var_s2) * k_0x7D0;
            M2C_FIELD(temp_v0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0) << 8) + (var_v0 / 0x1000));
            var_v0_2 = func_800494A0(var_s2) * k_0x7D0;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) << 8) + (var_v0_2 / 0x1000));
            M2C_FIELD(temp_v0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) - 1) << 8);
            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
            M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
            M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 8) >> 8);
            { void *__fence_temp_v0; { __fence_temp_v0 = temp_v0; } M2C_FIELD(__fence_temp_v0, s16 *, 0x30) = (s16) (func_80049530(var_s2) / var_s1); }
            M2C_FIELD(temp_v0, s16 *, 0x32) = (s16) (func_800494A0(var_s2) / var_s1);
            M2C_FIELD(temp_v0, s16 *, 0x34) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x46) = 6;
            D_8010FB04 = arg1 - 0x400;
            var_v1 = (arg2 / 250) + 0x14;
            if (var_v1 >= 0x29) {
                var_v1 = 0x28;
            }
            var_a3 = var_v1;
            do { arg3_flag1 = arg3 & 0xFF; } while (0);
            if (arg3_flag1) {
                var_a3 = -var_a3;
            }
            M2C_FIELD(temp_v0, s16 *, 0x50) = 0x96;
            M2C_FIELD(temp_v0, s32 *, 0x4C) = func_8006D79C(arg0, &D_8010FB00, (s16) (var_v1 + 0x1E), var_a3, 0, 1, 0xFF, 0xFF, 0xFF, (s32) M2C_FIELD(temp_v0, u8 *, 0x51), 0x2E);
            M2C_FIELD(temp_v0, s8 *, 0x52) = arg3;
        }
    }
}
