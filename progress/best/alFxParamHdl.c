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

M2C_UNK func_8008C490(s32, s32, s32, u32);          /* extern */
extern f64 D_80027EC0;
extern f64 D_80027EC8;
extern void *D_8009A700;

s32 alFxParamHdl(void *arg0, s32 arg1, s32 *arg2) {
    f64 var_ft0;
    s16 *temp_v0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    
    void *temp_a0;
    s32 temp;

    temp = arg1 - 2;
    temp_v1 = temp;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = arg1 + 5;
    }
    temp_a3 = var_v0 >> 3;
    var_v0 = temp_v1 - (temp_a3 * 8);
    temp_a2 = *arg2;
    switch (var_v0) {
    case 0:
        *(s32 *)((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)) = temp_a2 & ~7;
        break;
    case 1:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s32 *, 4) = (s32) (temp_a2 & ~7);
        break;
    case 3:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 8) = (s16) temp_a2;
        break;
    case 2:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 0xA) = (s16) temp_a2;
        break;
    case 4:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 *, 0xC) = (s16) temp_a2;
        break;
    case 5:
        M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), f32 *, 0x10) = (f32) ((2.0 * (f64) ((f32) temp_a2 / 1000.0f)) / (f64) M2C_FIELD(D_8009A700, s32 *, 0x44));
        break;
    case 6:
        temp_a0 = (temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20);
        do { temp_v1_2 = M2C_FIELD(temp_a0, s32 *, 4) - M2C_FIELD(temp_a0, s32 *, 0); } while (0);
        var_ft0 = (f64) temp_v1_2;
        if (temp_v1_2 < 0) {
            var_ft0 += D_80027EC8;
        }
        M2C_FIELD(temp_a0, f32 *, 0x1C) = (f32) (((f64) (f32) temp_a2 / D_80027EC0) * var_ft0);
        break;
    case 7:
        temp_v0 = M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s16 **, 0x20);
        if (temp_v0 != NULL) {
            *temp_v0 = (s16) temp_a2;
            func_8008C490(M2C_FIELD(((temp_a3 * 0x28) + M2C_FIELD(arg0, s32 *, 0x20)), s32 *, 0x20), (temp_a3 * 0x28), temp_a2, var_v0);
        }
        break;
    }
    return 0;
}
