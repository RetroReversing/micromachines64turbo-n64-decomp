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

s32 __rmonReadWordAt(s32 *);                /* extern */
M2C_UNK __rmonWriteWordTo(s32 *, s32);              /* extern */
M2C_UNK __rmonSendReply(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK osInvalICache(s32 *, M2C_UNK);              /* extern */
M2C_UNK osWritebackDCache(s32 *, M2C_UNK);          /* extern */
extern M2C_UNK D_800C72C0;
extern M2C_UNK D_800C7348;

s32 __rmonSetBreak(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C[3];
    M2C_UNK *var_s2;
    s32 **var_s0;
    s32 *temp_v1;
    s32 var_v0;
    void *temp_a0;

    var_s2 = &D_800C72C0;
    if (M2C_FIELD(arg0, s8 *, 9) == 1) {
        var_s2 = &D_800C7348;
    }
    var_s0 = (s8 *) var_s2 + 8;
    temp_a0 = (s8 *) var_s2 + 0x80;
    if ((u32) var_s0 < (u32) temp_a0) {
loop_3:
        temp_v1 = *var_s0;
        if ((temp_v1 != 0) && (temp_v1 != M2C_FIELD(arg0, s32 **, 0x10))) {
            var_s0 += 8;
            if ((u32) var_s0 < (u32) temp_a0) {
                goto loop_3;
            }
        }
    }
    var_v0 = -0xA;
    if (var_s0 != temp_a0) {
        if (M2C_FIELD(var_s0, s32 **, 0) == NULL) {
            if (M2C_FIELD(arg0, s8 *, 9) == 1) {
                M2C_FIELD(var_s0, s32 *, 4) = __rmonReadWordAt(M2C_FIELD(arg0, s32 **, 0x10));
                __rmonWriteWordTo(M2C_FIELD(arg0, s32 **, 0x10), (((((s32) ((s32)var_s0 - (s32)var_s2) >> 3) + 0x10) & 0xFFFFF) << 6) | 0xD);
            } else {
                M2C_FIELD(var_s0, s32 *, 4) = (s32) *M2C_FIELD(arg0, s32 **, 0x10);
                *M2C_FIELD(arg0, s32 **, 0x10) = (((((s32) ((s32)var_s0 - (s32)var_s2) >> 3) + 0x10) & 0xFFFFF) << 6) | 0xD;
                osWritebackDCache(M2C_FIELD(arg0, s32 **, 0x10), 4);
                osInvalICache(M2C_FIELD(arg0, s32 **, 0x10), 4);
            }
            M2C_FIELD(var_s0, s32 **, 0) = M2C_FIELD(arg0, s32 **, 0x10);
        }
        sp16 = 0;
        sp14 = M2C_FIELD(arg0, u8 *, 4);
        sp1C[1] = (s32) ((s32)var_s0 - (s32)var_s2) >> 3;
        sp1C[0] = M2C_FIELD(arg0, s32 *, 0xC);
        sp1C[2] = M2C_FIELD(var_s0, s32 *, 4);
        __rmonSendReply(&sp10, 0x18, 1);
        var_v0 = 0;
    }
    return var_v0;
}
