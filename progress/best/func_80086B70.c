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

extern s32 (*D_800CCF70)(s32, s32);

u8 *func_80086B70(void *arg0, u8 *arg1) {
char *__repair_addr;

    s32 sp10;
    s32 sp14;
    s32 temp_v1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    arg1 = (arg1) + 1;
    sp14 = (s32) *(arg1);
    arg1 = (arg1) + 1;
    sp10 = (s32) *(arg1);
    if (sp10 & 0x80) {
        sp10 &= 0x7F;
        temp_v1 = sp10 << 8;
        sp10 = temp_v1;
        temp_v0_3 = arg1;
        arg1 = temp_v0_3 + 1;
        sp10 = temp_v1 | *temp_v0_3;
    }
__repair_addr = (char *)((s8 *)arg0 + 0);

    if (((*(s32 *)(__repair_addr)) & 2) && !((*(s32 *)((s8 *)arg0 + 0)) & 1) && (D_800CCF70 != NULL)) {
        D_800CCF70((*(s32 *)((s8 *)arg0 + 0x44)), sp14);
    }
    return arg1;
}
