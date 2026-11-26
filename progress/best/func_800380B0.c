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

s32 func_8002C52C();                                /* extern */
s32 func_8002C53C();                                /* extern */
M2C_UNK func_80037DF8(s32, M2C_UNK);                /* extern */
extern u8 D_800B25D1;
extern s8 D_800B2680;

void func_800380B0(void) {
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    void *temp_v1;

    temp_s3 = func_8002C53C() & 0xFF;
    temp_s2 = func_8002C52C();
    D_800B2680 = 0;
    var_v0 = 1 << 0;
    var_s0 = 0;
    do {
        if (temp_s3 & var_v0) {
            temp_v1 = (var_s0 * 4) + temp_s2;
            if (!(M2C_FIELD(temp_v1, u16 *, 0) & 4)) {
                var_v1 = 1 << var_s0;
                goto block_10;
            }
            if (M2C_FIELD(temp_v1, u8 *, 2) & 1) {
            if (!(((s32) D_800B25D1 >> var_s0) & 1)) {
                func_80037DF8(var_s0, 1);
                D_800B2680 = 1;
                var_s0 += 1;
            } else {
                goto block_11;
            }
        }
            else {
                var_v1 = 1 << var_s0;
block_10:
                D_800B25D1 &= ~var_v1;
                goto block_11;
            }} else {
block_11:
            var_s0 += 1;
        }
        var_v0 = 1 << var_s0;
    } while (var_s0 < 4);
}
