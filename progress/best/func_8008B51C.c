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

M2C_UNK func_8008AEB8(void *);                      /* extern */
extern s32 D_800CCF50;

s32 func_8008B51C(void *arg0, void *arg1, s32 arg2, u16 arg3, u16 arg4, s32 arg5) {
    s32 temp_a1;
    s32 temp_v1;

    func_8008AEB8(arg0);
    M2C_FIELD(arg0, u16 *, 0xA6) = arg2;
    arg2 &= 0xFFFF;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = arg1;
    M2C_FIELD(arg0, u16 *, 0x9E) = arg3;
    M2C_FIELD(arg0, u16 *, 0xB0) = arg4;
    temp_v1 = D_800CCF50;
    D_800CCF50 = temp_v1 + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_v1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg5;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    }
    temp_a1 = M2C_FIELD((arg1 + ((s32) arg2 * 8)), s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x80) = temp_a1;
    M2C_FIELD(arg0, s32 *, 4) = temp_a1;
    return M2C_FIELD(arg0, s32 *, 0x44);
}
