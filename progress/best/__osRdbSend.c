/* Partial candidate from function #356482286080 in project #83; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern s32 D_8009A4F0;
extern u32 D_800C6A48;
extern u32 D_800C6A50;
extern s32 D_800C6A4C;
extern u32 D_800C6A40;

u32 __osRdbSend(u8 *arg0, u32 arg1, s32 arg2) {
    s32 unksp11;
    s32 sp10;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s5;
    u32 temp_v0_3;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_s0;
    u32 var_s2;
    u32 var_t0;
    u32 var_t0_2;
    u8 *var_a1;
    u8 *var_a1_2;
    u8 *var_v1;
    u8 temp_v0;
    u8 temp_v1_2;
    void *temp_v0_2;

    var_s0 = arg1;
    var_s1 = 0;
    var_s5 = 0;
    var_s2 = 0;
    temp_a0 = __osDisableInt();
    if (D_8009A4F0 != 0) {
        var_t0 = var_s0;
        D_8009A4F0 = 0;
        temp_v1 = (sp10 & 0x03FFFFFF) | (arg2 << 0x1A);
        sp10 = temp_v1;
        if (var_s0 >= 4U) {
            var_t0 = 3;
        }
        sp10 = (temp_v1 & 0xFCFFFFFF) | ((var_t0 & 3) << 0x18);
        var_a3 = 0;
        if (var_t0 > 0U) {
            var_a1 = &unksp11;
            var_v1 = arg0;
            do {
                temp_v0 = *var_v1;
                var_v1 += 1;
                var_s1 += 1;
                var_a3 += 1;
                *var_a1 = temp_v0;
                var_a1 += 1;
            } while (var_a3 < var_t0);
        }
        var_s0 -= var_t0;
        var_s2 = var_t0;
        var_s5 = 1;
    }
    if (var_s0 != 0) {
loop_9:
        if ((u32) D_800C6A40 < (u32) D_800C6A50) {
            var_t0_2 = var_s0;
            if (var_s0 >= 4U) {
                var_t0_2 = 3;
            }
            var_a3_2 = 0;
            temp_t1 = D_800C6A4C + (D_800C6A48 * 4);
            *temp_t1 = (((*temp_t1 & 0x03FFFFFF) | (arg2 << 0x1A)) & 0xFCFFFFFF) | ((var_t0_2 & 3) << 0x18);
            if (var_t0_2 != 0) {
                var_a1_2 = var_s1 + arg0;
                __repair_rows: {
                    temp_v1_2 = *var_a1_2;
                    var_a1_2 += 1;
                    temp_v0_2 = temp_t1 + var_a3_2;
                    var_a3_2 += 1;
                    M2C_FIELD(temp_v0_2, u8 *, 1) = temp_v1_2;
                    var_s1 += 1;
                }
if (var_a3_2 < var_t0_2) goto __repair_rows;
            }
            temp_v0_3 = D_800C6A48 + 1;
            D_800C6A48 = temp_v0_3;
            if (temp_v0_3 >= (u32) D_800C6A50) {
                D_800C6A48 = 0;
            }
            var_s0 -= var_t0_2;
            D_800C6A40 += 1;
            var_s2 += var_t0_2;
            if (var_s0 != 0) {
                goto loop_9;
            }
        }
    }
    if (var_s5 != 0) {
        *(s32 *)0xC0000000 = sp10;
    }
    __osRestoreInt(temp_a0);
    return var_s2;
}
