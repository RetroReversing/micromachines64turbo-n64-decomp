/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __scAppendList(void *, s32);                /* extern */
M2C_UNK __scExec(void *, s32, s32);                 /* extern */
s32 __scSchedule(void *, s32 *, s32 *, s32);        /* extern */
M2C_UNK __scYield(void *);                          /* extern */
s32 osRecvMesg(void *, s32 *, M2C_UNK);             /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

void __scHandleRetrace(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 var_s0;
    void *var_a0;
    void *var_s0_2;
    void *temp;
    s32 temp_copy;

    sp14 = 0;
    temp_copy = M2C_FIELD(arg0, s32 *, 0x27C);
    sp18 = 0;
    do { M2C_FIELD(arg0, s32 *, 0x27C) = (s32) (temp_copy + 1); } while (0);
    temp = arg0 + 0x78;
    var_a0 = temp;
loop_1:
    if (osRecvMesg(var_a0, &sp10, 0) != -1) {
        __scAppendList(arg0, sp10);
        var_a0 = arg0 + 0x78;
        goto loop_1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x280) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
            __scYield(arg0);
        } else {
            goto block_7;
        }
    } else {
block_7:
        var_s0 = (M2C_FIELD(arg0, s32 *, 0x274) == 0) * 2;
        if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
            var_s0 |= 1;
        }
        if (__scSchedule(arg0, &sp14, &sp18, var_s0) != var_s0) {
            __scExec(arg0, sp14, sp18);
        }
    }
    var_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    if (var_s0_2 != NULL) {
        do {
            osSendMesg(M2C_FIELD(var_s0_2, s32 *, 4), arg0, 0);
            var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0);
        } while (var_s0_2 != NULL);
    }
}
