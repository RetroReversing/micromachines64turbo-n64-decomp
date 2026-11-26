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

s32 func_80087F1C(s32 arg0, s32 arg1) {
    void *sp0;
    s32 sp4;
    s32 sp8;

    if (arg0 == 0) {
        return 0;
    }
    if (arg1 <= 0) {
        arg1 = 1;
    } else if (arg1 >= 0x101) {
        arg1 = 0x100;
    }
    sp4 = 0;
    sp0 = D_800CCF3C;
    sp8 = 0;
loop_7:
    if (sp4 < D_800CCF34) {
        if (M2C_FIELD(sp0, s32 *, 0x44) == arg0) {
            M2C_FIELD(sp0, u16 *, 0x98) = (u16) arg1;
            M2C_FIELD(sp0, s16 *, 0x9C) = (s16) ((s32) (M2C_FIELD(sp0, u16 *, 0xA8) * arg1) >> 7);
            sp8 += 1;
        }
        sp4 += 1;
        sp0 += 0x130;
        goto loop_7;
    }
    return sp8;
}
