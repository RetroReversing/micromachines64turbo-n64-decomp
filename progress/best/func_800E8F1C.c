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

extern void *D_80096A0C;

u8 func_800E8F1C(void *arg0) {
    u8 temp_v1;
    s32 temp;

    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    if (temp_v1 != 1) {
        temp = (s32) temp_v1;
        if (temp >= 2) {
            if (temp_v1 != 2) {
                return 6U;
            }
            return M2C_FIELD(arg0, u8 *, 0x373);
        }
        if (temp_v1 != 0) {
            return 6U;
        }
        return M2C_FIELD(arg0, u8 *, 0x372);
    }
    return M2C_FIELD(arg0, u8 *, 0x374);
}
