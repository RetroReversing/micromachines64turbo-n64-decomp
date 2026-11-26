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

s32 func_80030B88();
s32 func_8006EE64();
s32 func_800D6C68();

void func_800712B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 var_a2;
    s32 var_a3;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a0;

    var_a3 = arg3;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x258) - 1;
    M2C_FIELD(arg0, u16 *, 0x258) = temp_v0;
    temp_a0 = arg0 + 0x258;
    if ((temp_v0 << 0x10) == 0) {
        func_8006EE64(arg0);
    } else if ((s16) M2C_FIELD(arg0, u16 *, 0x258) >= 0x1F) {
        temp_v0_2 = M2C_FIELD(temp_a0, u16 *, 2) + M2C_FIELD(arg0, u16 *, 0x8A);
        M2C_FIELD(temp_a0, u16 *, 2) = temp_v0_2;
        if ((s16) temp_v0_2 >= 0x1F41) {
            M2C_FIELD(temp_a0, u16 *, 2) = 0U;
            sp10 = M2C_FIELD(arg0, s32 *, 0xD4);
            sp14 = M2C_FIELD(arg0, s32 *, 0xD8);
            sp18 = M2C_FIELD(arg0, s32 *, 0xDC);
            sp20 = 0;
            sp22 = 0;
            sp24 = 0;
            if ((s16) M2C_FIELD(arg0, u16 *, 0x258) >= 0x65) {
                var_a2 = 0x14;
            } else {
                var_a3 = MULT_HI((s16) M2C_FIELD(arg0, u16 *, 0x258), 0x66666667);
                var_a2 = M2C_FIELD(arg0, u16 *, 0x258) / 5;
            }
            func_800D6C68(&sp10, arg0, var_a2, var_a3);
        }
    }
    func_80030B88(M2C_FIELD(arg0, s16 *, 0x236), arg0 + 0xD4, M2C_FIELD(arg0, s16 *, 0x252));
}
