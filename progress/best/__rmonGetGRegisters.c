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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void *__rmonGetTCB();
s32 __rmonSendReply();

s32 __rmonGetGRegisters(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C[2];
    s32 sp80;
    s32 spA8[3];
    char *var_a2_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    char *var_a2;
    void *temp_v0;
    void *var_a0;
    void *var_a0_2;

    loop_goto_1:
    {
    sp1C[0] = (*(s32 *)((s8 *)arg0 + 0xC));
    sp16 = 0;
    sp14 = (*(u8 *)((s8 *)arg0 + 4));
    var_v0 = -2;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if ((*(s8 *)((s8 *)arg0 + 9)) != 0) {
        return var_v0;
    }
    temp_v0 = __rmonGetTCB((*(s32 *)((s8 *)arg0 + 0xC)));
    var_a1 = 1;
    if (temp_v0 == NULL) {
        return -2;
    }
    var_a0 = temp_v0 + 0x20;
    var_a2 = &sp14;
    do {
        temp_v1 = (*(s32 *)((s8 *)var_a0 + 4));
        var_a1 += 1;
        var_a0 += 8;
        (*(s32 *)((s8 *)var_a2 + 0x10)) = temp_v1;
        var_a2 += 4;
    } while (var_a1 < 0x1A);
    var_a1_2 = 0x1C;
    var_a0_2 = temp_v0 + 0xE8;
    var_a2_2 = &sp80;
    do {
        temp_v1_2 = (*(s32 *)((s8 *)var_a0_2 + 4));
        var_a1_2 += 1;
        var_a0_2 += 8;
        (*(s32 *)((s8 *)var_a2_2 + 0x10)) = temp_v1_2;
        var_a2_2 += 4;
    } while (var_a1_2 < 0x22);
    spA8[0] = (*(volatile s32 *)((s8 *)temp_v0 + 0x120));
    spA8[1] = (*(volatile s32 *)((s8 *)temp_v0 + 0x11C));
    spA8[2] = (*(s32 *)((s8 *)temp_v0 + 0x118));
    sp1C[1] = 0;
    __rmonSendReply(&sp10, 0xA4, 1, temp_v0);
    var_v0 = 0;
    /* Duplicate return node #8. Try simplifying control flow for better match */
    return var_v0;
}
