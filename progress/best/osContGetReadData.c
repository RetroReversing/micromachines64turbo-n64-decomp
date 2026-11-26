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

extern u8 D_800C68AC;
extern M2C_UNK D_800C68B0;

void osContGetReadData(u16 *arg0) {
    s32 sp2;
    s32 sp6;
    s32 sp7;
    M2C_UNK sp0;
    u16 sp4;
    M2C_UNK *var_t0;
    s32 var_a3;
    u16 *var_t1;
    u32 temp_v0;
    void *var_a2;

    var_t1 = arg0;
    var_t0 = &D_800C68B0;
    var_a3 = 0;
    if ((s32) D_800C68AC > 0) {
        var_a2 = arg0 + 3;
        do {
            sp0 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 0));
            sp4 = M2C_UNALIGNED32(M2C_FIELD(var_t0, M2C_UNK *, 4));
            temp_v0 = (u32) (sp2 & 0xC0) >> 4;
            M2C_FIELD(var_a2, s8 *, 1) = (s8) temp_v0;
            if (temp_v0 == 0) {
                *var_t1 = sp4;
                M2C_FIELD(var_a2, u8 *, -1) = sp6;
                M2C_FIELD(var_a2, u8 *, 0) = sp7;
            }
            var_a3 += 1;
            var_t0 += 2;
            var_a2 += 6;
            var_t1 += 6;
        } while (var_a3 < (s32) D_800C68AC);
    }
}
