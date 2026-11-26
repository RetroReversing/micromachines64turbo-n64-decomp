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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
s16 func_8003EF0C(s32);                             /* extern */
M2C_UNK func_80054824(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_800B3020;

s32 func_8003E70C(void *arg0, s32 arg1) {
    M2C_UNK *__base_D_800B3020;
    s32 temp_v1;
    s32 var_s1;
    s32 var_v0;
    u32 temp_a0;
    void *temp_v1_2;
    s32 temp;

    var_s1 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x160) != 0) {
        return 0;
    }
    temp_v1 = M2C_FIELD(arg0, s16 *, 0x13C);
    if (temp_v1 < 0) {
        M2C_FIELD(arg0, s16 *, 0x13C) = func_8003EF0C(arg1 & 0xFFFF);
        return 0;
    }
    temp_v1_2 = (void *) (((temp_v1 * 4)) + (s32) (__base_D_800B3020 = &D_800B3020));
    temp = arg1 & 0xFFFF;
    temp_a0 = temp;
    arg1 = 0 & 0xFF;
    if (temp_a0 >= (u16) M2C_FIELD(temp_v1_2, u16 *, 0)) {
        if ((u16) M2C_FIELD(temp_v1_2, u16 *, 2) >= temp_a0) {
            M2C_FIELD(arg0, s16 *, 0x13C) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x13C) + 1);
        } else {
            var_s1 = 1;
            M2C_FIELD(arg0, s16 *, 0x13C) = -1;
            func_8002FCDC(0x28, 0, 0x80, arg0 + 0xD4);
            func_80054824(arg0, 2);
        }
        arg1 = var_s1 & 0xFF;
    }
    return arg1;
}
