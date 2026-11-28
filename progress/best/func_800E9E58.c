/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern signed char D_800BBF68;
extern signed char D_800BBF69;
s32 func_80031B14();
s32 func_800572EC();
s32 func_800579AC();
s32 func_800E6A18();
s32 func_800E6C9C();
s32 func_800EA908();
s32 func_802248D4_code_80222D60();
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB90[];
extern char D_800BBBB0[];
extern char D_800BBD30[];
extern char D_800BBD68[];
extern char D_800BBDA0[];
extern char D_800BBF6B[];
extern char D_800BD0A0[];
extern s32 D_80100AD0;
extern u8 D_80125591;

void func_800E9E58(void) {
    char *__base_D_800BBBB0;
    s32 var_a1;
    s16 temp_s0_2;
    s32 var_a0;
    s32 var_s2;
    char *__base_D_800BBF6B;

    __base_D_800BBF6B = D_800BBF6B;

    D_80100AD0 = 0xFFFF;
    func_800E6C9C(5, 3);
    func_800579AC(D_800BBB50, 1, 1, 1, -0x18, -0x38, 0x50, 0x10);
    func_800579AC(D_800BBB70, 1, 1, 1, 0x40, -0x38, 0x50, 0x10);
    func_800579AC(D_800BBB90, 3, 2, 0, -0xA0, -0x46, 0x130, 0xC);
    func_802248D4_code_80222D60(D_800BBD30, D_800BD0A0, 3, 0, 0, 0xAA, 0x4A, 0x65, 0x18, 0x18);
    func_802248D4_code_80222D60(D_800BBD68, D_800BD0A0, 3, 0, 0, 0xAA, 0x6C, 0x60, 0x14, 0x12);
    func_802248D4_code_80222D60(D_800BBDA0, D_800BD0A0, 3, 0, 0, 0xAA, 0x84, 0x65, 0x18, 0x18);
    var_s2 = 0;
    do {
        __base_D_800BBBB0 = D_800BBBB0;
        func_800579AC((var_s2 * 0x60) + __base_D_800BBBB0, 3, 0, 1, -0x88, (s32) (s16) ((var_s2 * 0x1C) - 0x24), 0x80, 0x18);
        func_800579AC((var_s2 * 0x60) + (D_800BBBB0 + 0x20), 3, 1, 0, -0x18, (s32) (temp_s0_2 = (var_s2 * 0x1C) - 0x1E), 0x50, 0x18);
        func_800579AC((var_s2 * 0x60) + (__base_D_800BBBB0 + 0x40), 3, 1, 0, 0x40, (s32) temp_s0_2, 0x50, 0x18);
        func_800572EC((char *)(var_s2 + (int) __base_D_800BBF6B), 2, 0x1E, var_s2 * 4, 0x140, 0, 1);
        var_s2 += 1;
    } while (var_s2 < 4);
    { u8 *p; do { p = (u8 *) &D_800BBF68; } while (0); *(u8 *) p = 0; *(u8 *) (p + 0x1) = 0; }
    func_800572EC(D_800BBF68 + 2, 2, 0x1E, 0, 0x140, 0, 1);
    func_80031B14(9);
    if (((D_80125591 == 1) | (D_80125591 == 3)) != 0) {
        var_a0 = func_800EA908(0x88);
        var_a1 = 0x23;
      func_800E6A18(var_a0, var_a1, 0);
    } else {
        var_a0 = func_800EA908(0x89);
        var_a1 = 0x24;
      func_800E6A18(var_a0, var_a1, 0);
    }
}
