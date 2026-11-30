/* Partial candidate from function #356482286243 in project #83; rechecked locally. */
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

M2C_UNK __rmonCopyWords(s32, void *, M2C_UNK);        /* extern */
void *__rmonGetTCB(s32);                           /* extern */
M2C_UNK __rmonSendReply(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */

s32 __rmonSetFRegisters(void *arg0) {
    M2C_UNK sp10;
    u8 sp14;
    s16 sp16;
    s32 sp1C;
    s32 sp20;
    void *temp_v0;

    if (M2C_FIELD(arg0, s8 *, 9) == 0) {
        sp20 = 0;
        temp_v0 = __rmonGetTCB(M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_v0 != NULL) {
            __rmonCopyWords(temp_v0 + 0x130, arg0 + 0x10, 0x20);
            M2C_FIELD(temp_v0, s32 *, 0x12C) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
            sp1C = M2C_FIELD(arg0, s32 *, 0xC);
            sp16 = 0;
            sp14 = M2C_FIELD(arg0, u8 *, 4);
            __rmonSendReply(&sp10, 0x10, 1);
            return 0;
        }
    }
    return -2;
}
