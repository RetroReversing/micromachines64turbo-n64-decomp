/* Partial candidate from function #356482286274 in project #83; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __rmonWriteWordTo(s32 *, s32);                  /* extern */
s32 __rmonReadWordAt(s32 *);                           /* extern */
M2C_UNK __rmonSendReply(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
extern M2C_UNK D_800C72C0;
extern M2C_UNK D_800C7348;

s32 __rmonClearBreak(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    s32 **var_s0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0 < 0x10) {
        temp_v1 = temp_a0 * 8;
        if (M2C_FIELD(arg0, s8 *, 9) == 1) {
            var_s0 = temp_v1 + &D_800C7348;
            temp_a0_2 = M2C_FIELD(var_s0, s32 **, 0);
            var_v0 = -2;
            if (temp_a0_2 != NULL) {
                if ((__rmonReadWordAt(temp_a0_2) & 0xFC00003F) == 0xD) {
                    __rmonWriteWordTo(M2C_FIELD(var_s0, s32 **, 0), M2C_FIELD(var_s0, s32 *, 4));
                    M2C_FIELD(var_s0, s32 **, 0) = NULL;
                } else {
                    goto block_9;
                }
                goto block_10;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return var_v0;
        }
        var_s0 = temp_v1 + &D_800C72C0;
        temp_a0_3 = M2C_FIELD(var_s0, s32 **, 0);
        if (temp_a0_3 == NULL) {
            goto block_6;
        }
        if ((*temp_a0_3 & 0xFC00003F) == 0xD) {
            *temp_a0_3 = M2C_FIELD(var_s0, s32 *, 4);
            osWritebackDCache(M2C_FIELD(var_s0, s32 **, 0), 4);
            osInvalICache(M2C_FIELD(var_s0, s32 **, 0), 4);
        }
block_9:
        *var_s0 = NULL;
block_10:
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp1C = M2C_FIELD(arg0, s32 *, 0xC);
        sp20 = M2C_FIELD(arg0, s32 *, 0x10);
        __rmonSendReply(&sp10, 0x18, 1);
        var_v0 = 0;
        return var_v0;
    }
block_6:
    return -2;
}
