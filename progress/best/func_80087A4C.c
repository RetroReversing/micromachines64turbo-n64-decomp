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

s32 func_80087A4C(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp8;
    void *spC;
    s32 var_v0;

    var_v0 = arg1;
    if (arg0 != 0)
    {
    if (arg1 == 0) {
        var_v0 = 1;
    }
    sp0 = 0;
    sp8 = 0;
    spC = D_800CCF3C;
loop_5:
    if (sp0 < D_800CCF34) {
        s32 sp4;
        do { sp4 = var_v0; } while (0);
        if ((M2C_FIELD(spC, s32 *, 0x44) == arg0) && (M2C_FIELD(spC, s32 *, 0x10) == -1)) {
            if (!(M2C_FIELD(spC, s32 *, 0) & 1)) {
                M2C_FIELD(spC, s32 *, 0x1C) = sp4;
                M2C_FIELD(spC, s32 *, 0x10) = arg1;
            } else {
                M2C_FIELD(spC, s32 *, 0x1C) = 1;
                M2C_FIELD(spC, s32 *, 0x10) = 0;
                M2C_FIELD(spC, s32 *, 0) = (s32) (M2C_FIELD(spC, s32 *, 0) & ~1);
            }
            sp8 += 1;
        }
        spC += 0x130;
        sp0 += 1;
        goto loop_5;
    }
    return sp8;
    }
    return 0;
}
