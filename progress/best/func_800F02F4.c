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

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(void *, s16, s32);            /* extern */
M2C_UNK func_80057B60(s32, void *, M2C_UNK);        /* extern */
s32 func_800588E4(s32);                             /* extern */
M2C_UNK func_80059EE0(M2C_UNK, s16, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_800EFF40(s32 *, s16 *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
extern M2C_UNK D_20EA270;
extern M2C_UNK D_20EAA70;
extern M2C_UNK D_20EAA90;
extern M2C_UNK D_20EB290;
extern f64 D_800CE120;
extern void *D_80108220;

void func_800F02F4(void) {
    s16 sp20[2];
    s32 sp28;
    s32 sp30;
    f64 temp_fs0;
    s16 temp_s0_3;
    s16 temp_s2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_s0;
    s32 temp_s0_2;
    f64 temp;

    temp_s2 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x31C));
    temp_s0 = temp_s2 << 0x10;
    func_800578C4(D_80108220 + 0xA8, func_80057108(M2C_FIELD(D_80108220, u8 *, 0x31D)), 0);
    temp_s0_2 = temp_s0 >> 0x10;
    func_800578C4(D_80108220 + 0x2C8, 0x20, temp_s0_2);
    func_800578C4(D_80108220 + 0x2E8, -0x1B, temp_s0_2);
    func_80057B60(func_800588E4(M2C_FIELD(D_80108220, u8 *, 0x31E) * 2), D_80108220 + 0xA8, 1);
    func_80057B60(func_800EA908(0x30), D_80108220 + 0x2C8, 1);
    func_80057B60(func_800EA908(0x31), D_80108220 + 0x2E8, 1);
    sp20[1] = 8;
    if ((M2C_FIELD(D_80108220, u16 *, 0x898) == sp20[1]) && (func_800F557C_code_800F4F08() != 0)) {
        func_80057B60(func_800EA908(0x32), D_80108220 + 0x2A8, 1);
    }
    sp20[0] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x310));
    sp20[1] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x311));
    temp_v0 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x312));
    temp = (f64) sp20[0];
    temp_fs0 = D_800CE120;
    sp20[0] = (s16) (s32) (temp + temp_fs0);
    sp28 = (s32) func_80057108(M2C_FIELD(D_80108220, u8 *, 0x313));
    temp_v0_2 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x314));
    sp30 = (s32) func_80057108(M2C_FIELD(D_80108220, u8 *, 0x315));
    func_800EFF40(&sp28, sp20, 0x3F333333, 0, 1);
    sp20[0] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x316));
    sp20[1] = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x317));
    temp_v0_3 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x318));
    sp20[0] = (s16) (s32) ((f64) sp20[0] + temp_fs0);
    sp28 = (s32) func_80057108(M2C_FIELD(D_80108220, u8 *, 0x319));
    temp_v0_4 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0x31A));
    sp30 = (s32) func_80057108(M2C_FIELD(D_80108220, u8 *, 0x31B));
    func_800EFF40(&sp28, sp20, 0x3F333333, 1, 1);
    temp_s0_3 = temp_s2 + 0x8C;
    func_80059EE0(0x32, temp_s0_3, 0x40, 0x40, &D_20EA270, &D_20EAA70, 0xFF);
    func_80059EE0(0xD2, temp_s0_3, 0x40, 0x40, &D_20EAA90, &D_20EB290, 0xFF);
}
