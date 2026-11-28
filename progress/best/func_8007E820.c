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

s32 __osCheckId(void *); /* matched callee */
void __osPfsSelectBank(void *, s8); /* matched callee */
s32 func_8007C6D0(s32, s32, s32, s32 *);            /* extern */

void func_8007E820(void *arg0, s32 *arg1, s32 *arg2) {
    s32 unset_v0;
    s32 sp10[10];
    s32 var_s0;
    s32 var_s2;

    if (!((*(s32 *)((s8 *)arg0 + 0)) & 1)) {
        return;
    }
    var_s2 = 0;
    if ((__osCheckId(arg0) == 0) && (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (__osPfsSelectBank(arg0, 0), (unset_v0 == 0)))) {
        var_s0 = 0;
        if ((*(s32 *)((s8 *)arg0 + 0x50)) > 0) {
            while (1) {
                if (func_8007C6D0((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x5C)) + var_s0) & 0xFFFF, sp10) == 0) {
                    if (sp10[1] != 0) {
                        var_s2 += sp10[0] != 0;
                    }
                    var_s0 += 1;
                    if (var_s0 >= (*(s32 *)((s8 *)arg0 + 0x50))) {
                        goto block_10;
                    }
                } else {
                    break;
                }
            }
        } else {
block_10:
            *arg2 = var_s2;
            *arg1 = (*(s32 *)((s8 *)arg0 + 0x50));
        }
    }
}
