void func_800578C4(void *, s16, s16);
void *func_800588E4(s32);
char *func_800EA908(s16);
s32 func_800F557C_code_800F4F08(void);
s16 func_80057108(u8);
void func_80057B60(void *, void *, s32);
void func_80059EE0(s32, s16, s32, s32, s32 *, s32 *, s32);
void func_800EFF40(s32 *, s16 *, s32, s32, s32);
extern s32 D_20EA270;
extern s32 D_20EAA70;
extern s32 D_20EAA90;
extern s32 D_20EB290;
extern f64 D_800CE120;
extern void *D_80108220;

void func_800F02F4(void) {
    s16 sp20[3];
    s32 sp28[3];
    f64 temp_fs0;
    s16 temp_s2;
    s16 temp_v0;
    s16 temp_v0_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s16 temp_a1;

    temp_s2 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31C)));
    temp_s0 = temp_s2 << 0x10;
    temp_a1 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31D)));
    func_800578C4(D_80108220 + 0xA8, temp_a1, 0);
    temp_s0_2 = temp_s0 >> 0x10;
    func_800578C4(D_80108220 + 0x2C8, 0x20, (s16) temp_s0_2);
    func_800578C4(D_80108220 + 0x2E8, -0x1B, (s16) temp_s0_2);
    func_80057B60(func_800588E4((*(u8 *)((s8 *)D_80108220 + 0x31E)) * 2), D_80108220 + 0xA8, 1);
    func_80057B60(func_800EA908(0x30), D_80108220 + 0x2C8, 1);
    func_80057B60(func_800EA908(0x31), D_80108220 + 0x2E8, 1);
    if (((*(u16 *)((s8 *)D_80108220 + 0x898)) == 8) && (func_800F557C_code_800F4F08() != 0)) {
        func_80057B60(func_800EA908(0x32), D_80108220 + 0x2A8, 1);
    }
    sp20[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x310)));
    sp20[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x311)));
    temp_v0 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x312)));
    sp20[2] = temp_v0;
    sp20[0] = (s16) (s32) ((f64) sp20[0] + (temp_fs0 = D_800CE120));
    sp20[2] = (s16) (s32) ((f64) temp_v0 + temp_fs0);
    sp28[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x313)));
    sp28[1] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x314)));
    sp28[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x315)));
    sp28[1] -= 0x14;
    func_800EFF40(sp28, sp20, 0x3F333333, 0, 1);
    sp20[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x316)));
    sp20[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x317)));
    temp_v0_3 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x318)));
    sp20[2] = temp_v0_3;
    sp20[0] = (s16) (s32) ((f64) sp20[0] + temp_fs0);
    sp20[2] = (s16) (s32) ((f64) temp_v0_3 + temp_fs0);
    sp28[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x319)));
    sp28[1] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31A)));
    sp28[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31B)));
    sp28[1] -= 0x14;
    func_800EFF40(sp28, sp20, 0x3F333333, 1, 1);
    func_80059EE0(0x32, (s16) (temp_s2 + 0x8C), 0x40, 0x40, &D_20EA270, &D_20EAA70, 0xFF);
    func_80059EE0(0xD2, (s16) (temp_s2 + 0x8C), 0x40, 0x40, &D_20EAA90, &D_20EB290, 0xFF);
}
