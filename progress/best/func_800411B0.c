/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
u8 func_800411B0(s32 arg0) {
    int temp_v1_2;
    int var_v0;
    void *temp_v1;
    void *temp;

    do {
    temp = *(void **)0x80096A0C;
    temp_v1 = temp;
    var_v0 = M2C_FIELD(temp_v1, u8 *, 0x6A);
    } while (0);
    if (var_v0 != 0) {
        do { var_v0 = *(u8 *)0x80093268; } while (0);
        if (var_v0 == 0) {
            do { temp_v1_2 = 7; } while (0);
            if (M2C_FIELD(temp_v1, u8 *, 0x71) != 0) {
                do { var_v0 = 0xE; } while (0);
                if (M2C_FIELD(temp_v1, u8 *, 0x70) == 7) {
                    temp_v1_2 = M2C_FIELD(*(s32 *)0x80096A0C, u8 *, 0x70);
                    do { var_v0 = 0xB; } while (0);
                    if ((temp_v1_2 != 7)) {
                        if ((temp_v1_2 == 0xB)) {
                            return M2C_FIELD((*(s32 *)0x80096A0C + arg0), u8 *, 0x75);
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}
