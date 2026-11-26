/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_80058C94(s8, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
M2C_UNK func_800E5948(s32, u8);                     /* extern */
extern M2C_UNK D_800CDBE0;
extern M2C_UNK D_800CDC0C;

u8 func_800E5FD8(s32 arg0, s32 arg1) {
    s32 sp10[16];
    M2C_UNK sp40;
    M2C_UNK sp44;
    s8 sp48;
    s8 sp49;
    s8 sp4A;
    M2C_UNK *var_a2;
    s32 *var_a3;
    u8 temp_s0;

    var_a3 = &sp10[0];
    var_a2 = &D_800CDBE0;
    if (((s32) var_a3 | (s32) &D_800CDBE0) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_800CDBE0 + 0x20));
    } else {
        __repair_rows: {
            M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        }
if (var_a2 != (&D_800CDBE0 + 0x20)) goto __repair_rows;
    }
    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
    sp40 = M2C_UNALIGNED32(M2C_FIELD(&D_800CDC0C, M2C_UNK *, 0));
    sp44 = M2C_UNALIGNED32(M2C_FIELD(&D_800CDC0C, M2C_UNK *, 4));
    sp48 = M2C_FIELD(&D_800CDC0C, s8 *, 8);
    sp49 = M2C_FIELD(&D_800CDC0C, s8 *, 9);
    sp4A = M2C_FIELD(&D_800CDC0C, s8 *, 0xA);
    temp_s0 = *(&(&sp10[0])[arg1] + (func_80058C94(M2C_FIELD(&D_800CDC0C, s8 *, 8), &D_800CDC0C, var_a2, (s32 *) var_a3) / (s32) (0x8000 / (s32) *(&sp40 + arg1))));
    func_800E5948(arg0, temp_s0);
    return temp_s0;
}
