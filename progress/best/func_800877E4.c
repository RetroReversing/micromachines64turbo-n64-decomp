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

void func_800877E4(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    void *sp8;
    s32 var_v0;

    var_v0 = arg1;
    if (arg1 == 0) {
        var_v0 = 1;
    }
    sp0 = 0;
    sp8 = D_800CCF3C;
    sp4 = var_v0;
loop_3:
    if (sp0 < D_800CCF34) {
        if (M2C_FIELD(sp8, s32 *, 0x78) != 0) {
            if (!(arg0 & 1)) {
                goto block_8;
            }
            goto block_11;
        }
block_8:
        if (M2C_FIELD(sp8, s32 *, 0x78) == 0) {
            if (!(arg0 & 2)) {

            } else {
block_11:
                if ((M2C_FIELD(sp8, s32 *, 4) != 0) && (M2C_FIELD(sp8, s32 *, 0x10) == -1)) {
                    if (M2C_FIELD(sp8, s32 *, 0) & 1) {
                        M2C_FIELD(sp8, s32 *, 0x1C) = 1;
                        M2C_FIELD(sp8, s32 *, 0) = (s32) (M2C_FIELD(sp8, s32 *, 0) & ~1);
                        M2C_FIELD(sp8, s32 *, 0x10) = 0;
                    } else {
                        M2C_FIELD(sp8, s32 *, 0x1C) = sp4;
                        M2C_FIELD(sp8, s32 *, 0x10) = arg1;
                    }
                }
            }
        }
        sp0 += 1;
        sp8 += 0x130;
        goto loop_3;
    }
}
