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

s32 __rmonReadWordAt(s32 *);                        /* extern */
s32 __rmonWriteWordTo(s32 *, s32);              /* extern */
s32 __rmonSendReply(s32 *, s32, s32); /* extern */
s32 osInvalICache(s32 *, s32);              /* extern */
s32 osWritebackDCache(s32 *, s32);          /* extern */
extern u8 D_800C72C0[];
extern u8 D_800C7348[];

s32 __rmonClearBreak(void *arg0) {
    struct {
        u8 f14;
        s32 f10;
        s16 f16;
    } __repair_frame;
    s32 sp1C[2];
    s32 **var_s0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = (*(s32 *)((s8 *)arg0 + 0x10));
    if (temp_a0 < 0x10) {
        if ((*(s8 *)((s8 *)arg0 + 9)) == 1) {
            var_s0 = (temp_a0 * 8) + D_800C7348;
            temp_a0_2 = (*(s32 **)((s8 *)var_s0 + 0));
            var_v0 = -2;
            if (temp_a0_2 != NULL) {
                if ((__rmonReadWordAt(temp_a0_2) & 0xFC00003F) == 0xD) {
                    __rmonWriteWordTo((*(s32 **)((s8 *)var_s0 + 0)), (*(s32 *)((s8 *)var_s0 + 4)));
                    (*(s32 **)((s8 *)var_s0 + 0)) = NULL;
                } else {
                    goto block_9;
                }
                goto block_10;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_v0;
        }
        var_s0 = (temp_a0 * 8) + D_800C72C0;
        temp_a0_3 = (*(s32 **)((s8 *)var_s0 + 0));
        if (temp_a0_3 == NULL) {
            goto block_6;
        }
        if ((*temp_a0_3 & 0xFC00003F) == 0xD) {
            *temp_a0_3 = (*(s32 *)((s8 *)var_s0 + 4));
            osWritebackDCache((*(s32 **)((s8 *)var_s0 + 0)), 4);
            osInvalICache((*(s32 **)((s8 *)var_s0 + 0)), 4);
        }
block_9:
        *var_s0 = NULL;
block_10:
        __repair_frame.f14 = (*(volatile u8 *)((s8 *)arg0 + 4));
        __repair_frame.f16 = 0;
        sp1C[0] = (*(volatile s32 *)((s8 *)arg0 + 0xC));
        sp1C[1] = (*(s32 *)((s8 *)arg0 + 0x10));
        __rmonSendReply(&__repair_frame, 0x18, 1);
        var_v0 = 0;
        return var_v0;
    }
block_6:
    return -2;
}
