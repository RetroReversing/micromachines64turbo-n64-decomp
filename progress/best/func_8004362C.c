/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern M2C_UNK D_8002686C;
extern u32 D_800B2D6C;
extern u16 *D_800B2D98;

void func_8004362C(void) {
    u8 sp[256];
    M2C_UNK sp0;
    M2C_UNK sp4;
    M2C_UNK sp8;
    M2C_UNK spC;
    M2C_UNK sp10;
    M2C_UNK sp14;
    M2C_UNK sp18;
    M2C_UNK sp1C;
    u16 *var_a1;
    u16 *var_v1;
    u32 var_a0;
    u32 var_a2;

    sp0 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0));
    sp4 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 4));
    sp8 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 8));
    spC = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0xC));
    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0x10));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0x14));
    sp18 = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0x18));
    sp1C = M2C_UNALIGNED32(M2C_FIELD(&D_8002686C, M2C_UNK *, 0x1C));
    var_a1 = D_800B2D98;
    var_a2 = 0;
    if (D_800B2D6C != 0) {
        do {
            if (*var_a1 == 0x1605) {
                var_a0 = 0;
                var_v1 = var_a1;
                do {
                    *var_v1 = (u8) *(sp + var_a0);
                    var_a0 += 1;
                    var_v1 = var_a1 + var_a0;
                } while (var_a0 < 0x20U);
            }
            var_a2 += 1;
            var_a1 += 16;
        } while (var_a2 < (u32) D_800B2D6C);
    }
}
