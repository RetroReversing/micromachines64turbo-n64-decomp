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

extern s32 D_800CCF34;
extern void *D_800CCF3C;
extern s32 D_800CCF44;

u8 *func_80085684(void *arg0, u8 *arg1) {
    s32 unkspA;
    s32 unkspE;
    void *sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp14;
    u8 *temp_v0;
    u8 temp_v0_2;

    temp_v0 = arg1;
    arg1 = temp_v0 + 1;
    temp_v0_2 = *temp_v0;
    sp14 = MULT_HI((temp_v0_2 * 0x6000), 0x88888889);
    sp8 = (s32) ((temp_v0_2 * 0x6000) / 120) / (s32) D_800CCF44;
    spC = (s32) (M2C_FIELD(arg0, s16 *, 0x98) * sp8) >> 7;
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        M2C_FIELD(arg0, u16 *, 0x9C) = unkspA;
    } else {
        sp4 = 0;
        sp0 = D_800CCF3C;
loop_3:
        if (sp4 < D_800CCF34) {
            if (M2C_FIELD(sp0, s32 *, 0x74) == M2C_FIELD(arg0, s32 *, 0x74)) {
                M2C_FIELD(sp0, u16 *, 0xA8) = unkspA;
                M2C_FIELD(sp0, u16 *, 0x9C) = unkspE;
            }
            sp4 += 1;
            sp0 += 0x130;
            goto loop_3;
        }
    }
    return arg1;
}
