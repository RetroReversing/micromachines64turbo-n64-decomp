/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

extern u8 D_800C68AC;
extern M2C_UNK D_800C6A00;

void func_8007E650(s8 *arg0, s16 *arg1) {
    s32 sp2;
    s32 sp5;
    s32 sp6;
    M2C_UNK sp0;
    u8 sp4;
    M2C_UNK *var_t0;
    s16 *var_t1;
    s32 var_a3;
    s8 var_t2;
    u32 temp_v0;
    void *var_a2;

    var_t1 = arg1;
    var_t2 = 0;
    var_t0 = &D_800C6A00;
    var_a3 = 0;
    if ((s32) D_800C68AC > 0) {
        var_a2 = arg1 + 2;
        __repair_rows: {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0));
            sp4 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 4));
            temp_v0 = (u32) (sp2 & 0xC0) >> 4;
            M2C_FIELD(var_a2, s8 *, 1) = (s8) temp_v0;
            if (temp_v0 == 0) {
                *var_t1 = sp4 | (sp5 << 8);
                var_t2 |= 1 << var_a3;
                M2C_FIELD(var_a2, u8 *, 0) = sp6;
            }
            var_a3 += 1;
            var_t0 += 8;
            var_a2 += 4;
            var_t1 += 4;
        }
if (var_a3 < (s32) D_800C68AC) goto __repair_rows;
    }
    *arg0 = var_t2;
}
