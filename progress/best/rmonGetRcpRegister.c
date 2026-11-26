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

s32 __rmonRCPrunning();                             /* extern */
s32 __rmonReadWordAt(M2C_UNK);                      /* extern */
M2C_UNK __rmonStepRCP();                            /* extern */
M2C_UNK __rmonWriteWordTo(M2C_UNK, s32);            /* extern */
extern s32 D_800CB710;
extern s32 D_800CB714;
extern s32 D_800CB718;

s32 rmonGetRcpRegister(s32 arg0) {
    s32 temp_s0;

    if (__rmonRCPrunning() != 0) {
        return 0;
    }
    D_800CB710 = __rmonReadWordAt(0x04080000);
    D_800CB714 = __rmonReadWordAt(0x04001000);
    D_800CB718 = __rmonReadWordAt(0x04000000);
    __rmonWriteWordTo(0x04001000, ((arg0 & 0x1F) << 0x10) | 0xAC000000);
    __rmonWriteWordTo(0x04080000, 0);
    __rmonStepRCP();
    temp_s0 = __rmonReadWordAt(0x04000000);
    __rmonWriteWordTo(0x04000000, D_800CB718);
    __rmonWriteWordTo(0x04001000, D_800CB714);
    __rmonWriteWordTo(0x04080000, D_800CB710);
    return temp_s0;
}
