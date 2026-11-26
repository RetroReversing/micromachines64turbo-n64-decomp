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

M2C_UNK __scHandleRDP(void *);                      /* extern */
M2C_UNK __scHandleRSP(void *);                      /* extern */
M2C_UNK __scHandleRetrace(void *);                  /* extern */
M2C_UNK osRecvMesg(void *, s32 *, M2C_UNK);         /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */

void __scMain(void *arg0) {
    s32 sp10;
    void *var_a0;
    void *var_s0;
    void *temp;

    var_a0 = arg0 + 0x40;
for (;;)
{
    osRecvMesg(var_a0, &sp10, 1);
    if (sp10 == 0x29B) {
        temp = arg0 + 0x40;
        __scHandleRSP(arg0);
        var_a0 = temp;
        continue;
    }
    if (sp10 < 0x29C) {
        var_a0 = arg0 + 0x40;
        if (sp10 != 0x29A) {

        } else {
            __scHandleRetrace(arg0);
            var_a0 = (void *)(arg0); var_a0 = (void *)((char *)var_a0 + (s32)(0x40));
        }
        continue;
    }
    if (sp10 == 0x29C) {
        __scHandleRDP(arg0);
        var_a0 = arg0 + 0x40;
        continue;
    }
    var_a0 = arg0 + 0x40;
    if (sp10 != 0x29D) {
        continue;
    }
    do { var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x260);
    if (var_s0 == NULL) {
        continue;
    } } while (0);
    __repair_rows: {
        osSendMesg(M2C_FIELD(var_s0, s32 *, 4), arg0 + 0x20, 0);
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0);
        var_a0 = arg0 + 0x40;
    }
if (var_s0 != NULL) goto __repair_rows;
    continue;
break;
}
}
