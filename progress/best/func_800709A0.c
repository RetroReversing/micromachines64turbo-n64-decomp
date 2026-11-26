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

s32 func_8006EE64();                            /* extern */
extern u8 D_80093288;

void func_800709A0(void *arg0) {
    s16 temp_v1;
    u16 temp_v0;

    if (D_80093288 == 0) {
        temp_v1 = (*(s16 *)((s8 *)arg0 + 0x25A));
        if (temp_v1 != 0) {
            int temp;
            temp = temp_v1 - 1;
            (*(s16 *)((s8 *)arg0 + 0x25A)) = (s16) temp;
            if (temp_v1 & 2) {
                (*(s8 *)((s8 *)arg0 + 0x24C)) = 0;
            } else {
                (*(s8 *)((s8 *)arg0 + 0x24C)) = 1;
            }
        }
        temp_v0 = (*(u16 *)((s8 *)arg0 + 0x258)) - 1;
        (*(u16 *)((s8 *)arg0 + 0x258)) = temp_v0;
        if ((temp_v0 << 0x10) == 0) {
            func_8006EE64();
        }
        if ((s16) (*(u16 *)((s8 *)arg0 + 0x258)) == 0x1E) {
            (*(s16 *)((s8 *)(arg0 + 0x258) + 2)) = 0x1E;
        }
    }
}
