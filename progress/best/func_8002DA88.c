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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8002B4BC();
s32 func_80038600();
s32 func_80045924();
s32 func_80046518();
s32 func_80047250();
s32 func_8004AAC0();
s32 func_8004AD28();
s32 func_8004DD60();
s32 func_8005E3C8();
s32 func_80060FEC();
s32 func_8006134C();
s32 func_80065018();
s32 func_80067540();
s32 func_800D4BA0();
s32 func_800DAF6C();
s32 func_800DC72C();
s32 func_800DFA98();
s32 func_800E26A8();
s32 func_800E26C0();
s32 func_800E26F8();
s32 func_800E4C68();
s32 func_800E4CA8();
s32 func_8012DFA0();
s32 func_80130EA8();
extern s32 D_80093278;
extern u8 D_80093288;
extern s32 D_800AD1B8;
extern s32 D_800AD1C0;
extern u8 D_800B8640;
extern s32 D_80100670;
extern s32 D_80125280;

void func_8002DA88(void) {
    char sp10[0x14];
    s32 sp24[3];

    func_800E4CA8(&D_80125280);
    func_800E4C68();
    func_8004AAC0(&D_800AD1B8, sp10);
    func_8004AD28(sp10, &D_800AD1C0);
    sp24[0] += (*(s16 *)((s8 *)D_80100670 + 0));
    sp24[1] += (*(s16 *)((s8 *)D_80100670 + 2));
    func_800DC72C();
    func_80047250();
    func_80038600(sp10);
    func_800D4BA0();
    func_800E26A8();
    func_8012DFA0(sp10);
    func_800DFA98();
    func_80046518(sp10);
    func_80045924();
    func_800E26C0();
    func_800E26F8();
    func_80130EA8();
    func_800DAF6C();
    if (D_800B8640 != 0) {
        func_8006134C();
    }
    if (D_80093288 == 0) {
        if ((u32) (D_80093278 - 0x14) >= 0xAU) {
            func_80065018();
        }
        if ((D_80093288 != 0) || ((u32) (D_80093278 - 0x15) < 9U)) {
            goto block_7;
        }
        goto repair_exit;
    }
block_7:
    if ((func_8002B4BC() & 0xFF) == 1) {
        func_8005E3C8();
    }
    func_80060FEC();
    func_80067540(sp10, &D_80125280);
    func_80065018();
    func_8004DD60();
    return;
repair_exit:
    func_8004DD60();
        if ((func_8002B4BC() & 0xFF) == 1) {
            func_8005E3C8();
        }
        return;
}
