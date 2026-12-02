/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

void func_800578C4(void *, s16, s16); /* matched callee */
void * func_800588E4(s32); /* matched callee */
void func_800EA908(s16); /* matched callee */
s32 func_800F557C_code_800F4F08(void); /* matched callee */
s16 func_80057108(u8);                              /* extern */
s32 func_80057B60(void *, void *, s32);     /* extern */
s32 func_80059EE0(s32, s16, s32, s32, s32 *, s32 *, s32); /* extern */
s32 func_800EFF40(s32 *, s16 *, s32, s32, s32); /* extern */
extern s32 D_20EA270;
extern s32 D_20EAA70;
extern s32 D_20EAA90;
extern s32 D_20EB290;
extern f64 D_800CE120;
extern void *D_80108220;

void initializeVehicleSelectionScreen(void) {
    s32 unset_v0;
    s16 sp20[3];
    s32 sp28[3];
    f64 temp_fs0;
    s16 temp_s0_3;
    s16 temp_s2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_s0;
    s32 temp_s0_2;

    (void)&temp_s2;
    temp_s2 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31C)));
    temp_s0 = temp_s2 << 0x10;
    func_800578C4(D_80108220 + 0xA8, func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31D))), 0);
    temp_s0_2 = temp_s0 >> 0x10;
    func_800578C4(D_80108220 + 0x2C8, 0x20, (s16) temp_s0_2);
    func_800578C4(D_80108220 + 0x2E8, -0x1B, (s16) temp_s0_2);
    func_80057B60(func_800588E4((*(u8 *)((s8 *)D_80108220 + 0x31E)) * 2), D_80108220 + 0xA8, 1);
    func_800EA908(0x30);
    func_80057B60(unset_v0, D_80108220 + 0x2C8, 1);
    func_800EA908(0x31);
    func_80057B60(unset_v0, D_80108220 + 0x2E8, 1);
    if (((*(u16 *)((s8 *)D_80108220 + 0x898)) == 8) && (func_800F557C_code_800F4F08() != 0)) {
        func_800EA908(0x32);
        func_80057B60(unset_v0, D_80108220 + 0x2A8, 1);
    }
    sp20[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x310)));
    sp20[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x311)));
    temp_v0 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x312)));
    sp20[2] = temp_v0;
    sp20[0] = (s16) (s32) ((f64) sp20[0] + (temp_fs0 = D_800CE120));
    sp20[2] = (s16) (s32) ((f64) temp_v0 + temp_fs0);
    sp28[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x313)));
    temp_v0_2 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x314)));
    sp28[1] = (s32) temp_v0_2;
    sp28[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x315)));
    sp28[1] = temp_v0_2 - 0x14;
    func_800EFF40(sp28, sp20, 0x3F333333, 0, 1);
    sp20[0] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x316)));
    sp20[1] = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x317)));
    temp_v0_3 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x318)));
    sp20[2] = temp_v0_3;
    sp20[0] = (s16) (s32) ((f64) sp20[0] + temp_fs0);
    sp20[2] = (s16) (s32) ((f64) temp_v0_3 + temp_fs0);
    sp28[0] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x319)));
    temp_v0_4 = func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31A)));
    sp28[1] = (s32) temp_v0_4;
    sp28[2] = (s32) func_80057108((*(u8 *)((s8 *)D_80108220 + 0x31B)));
    sp28[1] = temp_v0_4 - 0x14;
    func_800EFF40(sp28, sp20, 0x3F333333, 1, 1);
    temp_s0_3 = temp_s2 + 0x8C;
    func_80059EE0(0x32, temp_s0_3, 0x40, 0x40, &D_20EA270, &D_20EAA70, 0xFF);
    func_80059EE0(0xD2, temp_s0_3, 0x40, 0x40, &D_20EAA90, &D_20EB290, 0xFF);
}
