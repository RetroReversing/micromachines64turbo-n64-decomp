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

s32 func_800E8F80(u8, u8);                          /* extern */
extern void *D_80096A0C;

s32 func_80059264(void) {
    u8 temp_v1;

    if (M2C_FIELD(D_80096A0C, u8 *, 0x71) == 0) {
        temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
        if (temp_v1 != 2) {
            if (temp_v1 == 0xB) {
                if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                    return M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6)), s32 *, 0x2A20);
                }
                return M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6)), s32 *, 0x2A30);
            }
            if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
                return M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6)), s32 *, 0x2A00);
            }
            return M2C_FIELD((D_80096A0C + (M2C_FIELD(D_80096A0C, u8 *, 0x72) << 6)), s32 *, 0x2A10);
        }
        return func_800E8F80(M2C_FIELD(D_80096A0C, u8 *, 0x2950), M2C_FIELD(D_80096A0C, u8 *, 0x2951));
    }
    return M2C_FIELD(D_80096A0C, s32 *, 0x2970);
}
