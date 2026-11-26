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

s32 func_800296B0(M2C_UNK);                         /* extern */
M2C_UNK func_80030B88(s16, void *, s16, u32);       /* extern */
M2C_UNK func_8006EE64(void *);                      /* extern */

void func_80070380(void *arg0) {
    s32 temp_ret;
    u16 temp_v0;

    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x25C), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0xD6);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x25C), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0xDA);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x25C), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xDE);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x25A) + 1;
    M2C_FIELD(arg0, u16 *, 0x25A) = temp_v0;
    if ((s16) temp_v0 == 0x10) {
        M2C_FIELD(arg0, u16 *, 0x25A) = 0U;
    }
    if (M2C_FIELD(arg0, s16 *, 0xB0) == 0) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) + 0x2BC);
        M2C_FIELD(arg0, s16 *, 0xB0) = 4;
    }
    M2C_FIELD(arg0, u16 *, 0x258) = (u16) (M2C_FIELD(arg0, u16 *, 0x258) - 1);
    temp_ret = func_800296B0(0x8000);
    M2C_FIELD(M2C_FIELD((arg0 + 0x258), M2C_UNK **, 4), s32 *, 0x10) = (s32) ((temp_ret / 800) + 0x50);
    func_80030B88(M2C_FIELD(arg0, s16 *, 0x236), arg0 + 0xD4, M2C_FIELD(arg0, s16 *, 0x252), MULTU_HI(temp_ret, 0x51EB851F));
    if ((s16) M2C_FIELD(arg0, u16 *, 0x258) == 0) {
        func_8006EE64(arg0);
    }
}
