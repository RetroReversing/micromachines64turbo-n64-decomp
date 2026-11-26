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
s32 __rmonGetExceptionStatus(s32 *);        /* extern */
s32 __rmonGetThreadStatus(s32, s32, s32 *); /* extern */
s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(s32);                      /* extern */
s32 __rmonRunRCP();                             /* extern */
s32 __rmonSetSingleStep(s32, s32);                  /* extern */
s32 __rmonStepRCP();                            /* extern */
s32 __rmonWriteWordTo(s32, s32);            /* extern */
s32 __rmonSendReply(s32 *, s32, s32); /* extern */
void *func_800841C0();                              /* extern */
s32 osStartThread(void *);                      /* extern */
extern s8 D_800C73D0;

s32 __rmonRunThread(void *arg0) {
    s32 sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 var_v0;
    s8 temp_v1;
    void *var_s0;

    do { temp_v1 = (*(s8 *)((s8 *)arg0 + 9)); } while (0);
    if (temp_v1 != 0) {
        s32 var_v0_arm;
        s32 sp1C_arm;
        s16 sp16_arm;
        u8 sp14_arm;
        if (temp_v1 != 1) {
            return -4;
        }
        var_v0_arm = -4;
        if (__rmonRCPrunning() == 0) {
            if ((*(s32 *)((s8 *)arg0 + 0x10)) & 2) {
                do { __rmonWriteWordTo(0x04080000, (*(s32 *)((s8 *)arg0 + 0x14)) + 0xFBFFF000); } while (0);
            }
            if ((*(s32 *)((s8 *)arg0 + 0x10)) & 1) {
                if (!(__rmonGetBranchTarget(1, 0x3E8, __rmonReadWordAt(0x04080000) + 0x04001000) & 3)) {
                    __rmonStepRCP();
                }
                __rmonStepRCP();
                D_800C73D0 = 1;
            } else {
                D_800C73D0 = 0;
                __rmonRunRCP();
            }
            sp16_arm = 0;
            do { sp14_arm = (*(volatile u8 *)((s8 *)arg0 + 4)); } while (0);
            sp1C_arm = (*(volatile s32 *)((s8 *)arg0 + 0xC));
            __rmonSendReply(&sp10, 0x10, 1);
            if ((*(s32 *)((s8 *)arg0 + 0x10)) & 1) {
                __rmonGetThreadStatus(1, 0x3E8, &sp20);
                __rmonGetExceptionStatus(&sp20);
                __rmonSendReply(&sp20, 0x4C, 2);
            }
            return 0;
        }
        /* Duplicate return node #28. Try simplifying control flow for better match */
        return var_v0_arm;
    }
    var_s0 = func_800841C0();
    if ((*(s32 *)((s8 *)var_s0 + 4)) != -1) {
        for (;;) {
            if ((*(s32 *)((s8 *)var_s0 + 0x14)) != (*(s32 *)((s8 *)arg0 + 0xC))) {
                var_s0 = (*(s32 **)((s8 *)var_s0 + 0xC));
                if ((*(s32 *)((s8 *)var_s0 + 4)) != -1) {
                    continue;
                }
            }
            break;
        }
        if ((*(s32 *)((s8 *)var_s0 + 4)) == -1) {
            goto block_8;
        }
        var_v0 = -4;
        if ((*(u16 *)((s8 *)var_s0 + 0x10)) == 1) {
            (*(u16 *)((s8 *)var_s0 + 0x12)) = (u16) ((*(u16 *)((s8 *)var_s0 + 0x12)) & 0xFFFC);
            if ((*(s32 *)((s8 *)arg0 + 0x10)) & 2) {
                (*(s32 *)((s8 *)var_s0 + 0x11C)) = (s32) (*(s32 *)((s8 *)arg0 + 0x14));
            }
            if (!((*(s32 *)((s8 *)arg0 + 0x10)) & 1)) {
  var_v0 = 1;
block_26:
                sp16 = 0;
                do { sp14 = (*(u8 *)((s8 *)arg0 + 4)); } while (0);
                do { sp1C = (*(s32 *)((s8 *)arg0 + 0xC)); } while (0);
                __rmonSendReply(&sp10, 0x10, 1);
                if (1 != 0) {
                    osStartThread(var_s0);
                    var_v0 = 1;
                }
            } else {
                var_v0 = -4;
                if (__rmonSetSingleStep((*(s32 *)((s8 *)arg0 + 0xC)), (*(s32 *)((s8 *)var_s0 + 0x11C))) != 0) {
                    goto block_26;
                }
            }
        }
        return var_v0;
    }
block_8:
    return -2;
}
