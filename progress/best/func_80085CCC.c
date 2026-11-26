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

M2C_UNK func_80085478(void *, s32);                 /* extern */

u8 *func_80085CCC(void *arg0, u8 *arg1) {
char *__repair_addr;

    s32 sp10;
    s32 temp_v1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp;

    temp_v0 = arg1;
    temp = temp_v0 + 1;
    sp10 = (s32) *temp_v0;
    arg1 = temp;
    if (sp10 & 0x80) {
        sp10 &= 0x7F;
        (void)&temp_v1;
        temp_v1 = sp10 << 8;
        sp10 = temp_v1;
        temp_v0_2 = arg1;
        arg1 = temp_v0_2 + 1;
        { u8 *__fence_temp_v0_2; do { __fence_temp_v0_2 = temp_v0_2; } while (0); sp10 = temp_v1 | *__fence_temp_v0_2; }
    }
__repair_addr = (char *)(M2C_FIELD(arg0, M2C_UNK **, 0x74));

    func_80085478(arg0, (sp10 * 7) + M2C_FIELD(__repair_addr, s32 *, 0x18));
    return arg1;
}
