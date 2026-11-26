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

M2C_UNK __rmonCopyWords(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(M2C_UNK);                      /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);            /* extern */
M2C_UNK __rmonSendReply(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_800CB710;
extern s32 D_800CB714;
extern s32 D_800CB718;
extern s32 D_800CB71C;
extern s32 D_800CB720;
extern s32 D_800CB724;

s32 __rmonSetVRegs(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 var_s0;
    s32 var_s1;
    void *temp;
    void *temp2;

    if (__rmonRCPrunning() != 0) {
        return -4;
    }
    D_800CB710 = __rmonReadWordAt(0x04080000);
    D_800CB714 = __rmonReadWordAt(0x04001000);
    D_800CB718 = __rmonReadWordAt(0x04000000);
    D_800CB71C = __rmonReadWordAt(0x04000004);
    D_800CB720 = __rmonReadWordAt(0x04000008);
    D_800CB724 = __rmonReadWordAt(0x0400000C);
    var_s0 = 0;
    do {
        temp2 = arg0 + 0x10;
        temp = temp2 + var_s0 * 4;
        __rmonCopyWords(0x04000000, temp, 4);
        __rmonWriteWordTo(0x04001000, ((((var_s0 & 0x1F) << 0x10) | 0xC8000000) & 0xFFFF07FF) | 0x2000);
        __rmonWriteWordTo(0x04080000, 0);
        __rmonStepRCP();
        var_s0 += 1;
    } while (var_s0 < 0x20);
    __rmonWriteWordTo(0x04000000, D_800CB718);
    __rmonWriteWordTo(0x04000004, D_800CB71C);
    __rmonWriteWordTo(0x04000008, D_800CB720);
    __rmonWriteWordTo(0x0400000C, D_800CB720);
    __rmonWriteWordTo(0x04001000, D_800CB714);
    __rmonWriteWordTo(0x04080000, D_800CB710);
    sp1C = M2C_FIELD(arg0, s32 *, 0xC);
    sp16 = 0;
    sp14 = M2C_FIELD(arg0, u8 *, 4);
    __rmonSendReply(&sp10, 0x10, 1);
    return 0;
}
