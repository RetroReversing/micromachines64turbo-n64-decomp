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

M2C_UNK __osLeoResume(void);     /* extern */
extern s32 D_8009A610;
extern s32 D_800CCC24;

void __osLeoAbnormalResume(void) {
    void *temp_a2;
    void *var_a0;

    temp_a2 = D_800CCC24 + 0x14;
    if (*(volatile s32 *)0xA4600010 & 3) {
        do {

        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *(volatile s32 *)0xA5000510 = M2C_FIELD(temp_a2, s32 *, 0x10) | 0x10000000;
    { var_a0 = (void *)0xa4600010; }
    if (*(volatile s32 *)0xA4600010 & 3) {
        { var_a0 = (void *)0xA4600010; }
        do {
            {

            }
        } while (*(volatile s32 *)0xA4600010 & 3);
    }
    *(volatile s32 *)0xA5000510 = (s32) M2C_FIELD(temp_a2, s32 *, 0x10);
    { void *__fence_temp_a2; do { __fence_temp_a2 = temp_a2; } while (0); __osLeoResume(); }
    *(volatile s32 *)0xA4600010 = 2;
    D_8009A610 |= 0x100401;
}
