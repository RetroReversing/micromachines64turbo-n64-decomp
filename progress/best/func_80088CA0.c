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

s32 func_800852D0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80088A2C();                            /* extern */
M2C_UNK func_80089060(void *, s32);                 /* extern */
M2C_UNK func_80089838(void *, s32);                 /* extern */
M2C_UNK func_800898FC(void *, s32);                 /* extern */
M2C_UNK func_80089B4C(void *, s32, f32);            /* extern */
M2C_UNK func_80089DE4(void *);                      /* extern */
M2C_UNK func_8008A1A4(void *);                      /* extern */
f32 func_8008A310(void *);                          /* extern */
f32 func_8008A3CC(void *);                          /* extern */
M2C_UNK func_8008A47C(void *);                      /* extern */
M2C_UNK func_8008A5EC(void *);                      /* extern */
M2C_UNK alSynStopVoice(M2C_UNK *, s32);              /* extern */
extern s32 D_800CCF34;
extern s32 D_800CCF38;
extern void *D_800CCF3C;
extern s32 D_800CCF48;
extern M2C_UNK D_800CD1A0;

s32 func_80088CA0(s32 arg0) {
    s32 sp10;
    void *sp14;
    f32 sp18;

    func_80088A2C();
    sp10 = -4;
    sp14 = D_800CCF3C;
loop_1:
    if (sp10 < (D_800CCF34 - 4)) {
        if ((M2C_FIELD(sp14, s32 *, 4) != 0) && !(M2C_FIELD(sp14, s32 *, 0) & 1)) {
            if (M2C_FIELD(sp14, s32 *, 8) != 0) {
                do { func_80089838(sp14, sp10); } while (0);
            }
            M2C_FIELD(sp14, u32 *, 0xC) = (u32) (M2C_FIELD(sp14, u32 *, 0xC) + M2C_FIELD(sp14, u16 *, 0x9C));
            if (M2C_FIELD(sp14, u16 *, 0x9A) != 0x7FFF) {
loop_10:
                if ((u32) M2C_FIELD(sp14, u32 *, 0x3C) < (u32) M2C_FIELD(sp14, u32 *, 0xC)) {
                    if (M2C_FIELD(sp14, s32 *, 4) == 0) {

                    } else {
                        func_80089060(sp14, sp10);
                        goto loop_10;
                    }
                }
                if (M2C_FIELD(sp14, s32 *, 4) == 0) {

                } else {
                    goto block_17;
                }
            } else {
block_17:
                if ((M2C_FIELD(sp14, s32 *, 0x38) != 0) && ((u32) M2C_FIELD(sp14, u32 *, 0x14) < (u32) M2C_FIELD(sp14, u32 *, 0xC))) {
                    func_8008A47C(sp14);
                }
                if ((M2C_FIELD(sp14, s32 *, 0x34) != 0) && ((u32) M2C_FIELD(sp14, u32 *, 0x18) < (u32) M2C_FIELD(sp14, u32 *, 0xC))) {
                    func_8008A5EC(sp14);
                }
                if (M2C_FIELD(sp14, s32 *, 0x10) != -1) {
                    do { do { M2C_FIELD(sp14, s32 *, 0x10) = (s32) (M2C_FIELD(sp14, s32 *, 0x10) - 1); } while (0); } while (0);
                    if (M2C_FIELD(sp14, s32 *, 0x10) == -1) {
                        M2C_FIELD(sp14, s32 *, 4) = func_800852D0(sp14, 0);
                        if (M2C_FIELD(sp14, u8 *, 0xC9) != 0) {
                            M2C_FIELD(sp14, u8 *, 0xC9) = 0U;
                            alSynStopVoice(&D_800CD1A0, (sp10 * 0x1C) + D_800CCF38);
                        }
                    }
                }
                if (M2C_FIELD(sp14, u8 *, 0xC9) != 0) {
                    if (M2C_FIELD(sp14, u8 *, 0xC3) != 0) {
                        func_80089DE4(sp14);
                    }
                    if ((M2C_FIELD(sp14, u8 *, 0xD4) != 0) && ((u32) M2C_FIELD(sp14, u32 *, 0x94) < (u32) M2C_FIELD(sp14, u32 *, 0xC))) {
                        func_8008A1A4(sp14);
                    }
                    sp18 = M2C_FIELD(sp14, f32 *, 0x30);
                    if (M2C_FIELD(sp14, u8 *, 0xD5) != 0) {
                        sp18 += func_8008A3CC(sp14);
                    }
                    if (M2C_FIELD(sp14, u8 *, 0xCE) != 0) {
                        sp18 += func_8008A310(sp14);
                    }
                    if (M2C_FIELD(sp14, s32 *, 8) == 0) {
                        func_80089B4C(sp14, sp10, sp18);
                        func_800898FC(sp14, sp10);
                    }
                }
                M2C_FIELD(sp14, s16 *, 0xAA) = (s16) ((u32) (M2C_FIELD(sp14, u32 *, 0xC) - M2C_FIELD(sp14, s32 *, 0x40)) >> 8);
            }
        }
        sp10 += 1;
        sp14 += 0x130;
        goto loop_1;
    }
    return D_800CCF48;
}
