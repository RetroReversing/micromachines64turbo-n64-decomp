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

s32 __rmonGetBranchTarget(s32, s32, s32);   /* extern */
s32 __rmonGetThreadStatus(s8, s32, s32 *);      /* extern */
s32 __rmonIdleRCP();                            /* extern */
s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(s32);                      /* extern */
s32 __rmonStepRCP();                            /* extern */
s32 __rmonSendReply(s32 *, s32, s32); /* extern */
void *func_800841C0();                              /* extern */
s32 osStopThread(void *);                      /* extern */

s32 __rmonStopThread(void *arg0) {
    
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_v0;
    s8 temp_v1;
    u32 var_v0_2;
    void *var_s0;

    do { temp_v1 = (*(s8 *)((s8 *)arg0 + 9)); } while (0);
    if (temp_v1 != 0) {
        if (temp_v1 != 1) {
            return -4;
        }
        if (__rmonRCPrunning() != 0) {
            __rmonIdleRCP();
            temp_v0 = __rmonReadWordAt(0x04080000);
            if ((temp_v0 != 0) && !(__rmonGetBranchTarget(1, 0x3E8, temp_v0 + 0x04000FFC) & 3)) {
                __rmonStepRCP();
            }
        }
        goto block_20;
    }
    do { temp_s1 = (*(s32 *)((s8 *)arg0 + 0xC)); } while (0);
    var_s0 = func_800841C0();
    if (temp_s1 != 0) {
        if ((*(s32 *)((s8 *)var_s0 + 4)) != -1) {
do {
  s32 temp;
            temp = *(s32 *)((s8 *)var_s0 + 0x14);
            if (!(temp != temp_s1))
      break;

                var_s0 = (*(s32 **)((s8 *)var_s0 + 0xC));
                } while ((*(s32 *)((s8 *)var_s0 + 4)) != -1);
            temp_v1_2 = (*(s32 *)((s8 *)var_s0 + 4));
            if ((temp_v1_2 != -1) && ((u32) (temp_v1_2 - 1) < 0x7FU)) {
                osStopThread(var_s0);
            }
        }
    } else if ((*(s32 *)((s8 *)var_s0 + 4)) != -1) {
        var_v0_2 = (*(s32 *)((s8 *)var_s0 + 4)) - 1;
        do {
            if (var_v0_2 < 0x7FU) {
                osStopThread(var_s0);
            }
            var_s0 = (*(s32 **)((s8 *)var_s0 + 0xC));
            temp_v0_2 = (*(s32 *)((s8 *)var_s0 + 4));
            var_v0_2 = temp_v0_2 - 1;
        } while (temp_v0_2 != -1);
    }
block_20:
    var_v0 = -2;
    if (__rmonGetThreadStatus((*(s8 *)((s8 *)arg0 + 9)), (*(s32 *)((s8 *)arg0 + 0xC)), &sp10) != 0) {
        return var_v0;
    }
    sp16 = 0;
    sp14 = (*(u8 *)((s8 *)arg0 + 4));
    __rmonSendReply(&sp10, 0x4C, 1);
    var_v0 = 0;
    if (var_v0_2 == 1) {
        sp14 = 4;
        __rmonSendReply(&sp10, 0x4C, 2);
        var_v0 = 0;
    }
    return var_v0;
}
