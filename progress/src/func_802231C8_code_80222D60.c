s32 playSfx(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 initHudPanel(void *, s8, s8, s8, s32, s32, u16, u16);
s32 func_800E6A18(s32, s32, s32);
s32 startMenuTransition(u32, s8);
s32 func_800E8F1C(void *);
s32 getHudString(s16);
s32 func_802248D4_code_80222D60(void *, s32, s8, s8, u8, u8, s32, s32, s32, s32);
extern void *gameState;
extern s16 D_80096B10;
extern s32 D_800BBB70;
extern s32 D_800BBB90;
extern u8 menuPickedIds[];
extern s32 D_800BBDF8;
extern s32 D_800BBE34;
extern s32 D_800BD0A0;
extern s32 D_80228350_code_80222D60;

void func_802231C8_code_80222D60(void) {
    s32 temp_s0;
    s32 var_s1;
    s32 var_a0;
    s32 var_a1;
    u8 temp_v1;
    s8 *p;
    s32 baseAddr;

    *(s32 *) 0x80228350 = 0xFFFF;
    startMenuTransition(5U, 3);
    var_s1 = 0;
    baseAddr = (s32)menuPickedIds;
    do {
        s32 off = var_s1 * 0x38;
        func_802248D4_code_80222D60((void *)(off + baseAddr), (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, -0x50, (s32) (s16) (var_s1 * 0x14 - 0x20), 0x62, 0x10);
        initHudPanel((var_s1 << 5) + (u8 *) &D_800BBB90, 3, 0, 1, -0x60, (s32) (s16) (var_s1 * 0x14 - 0x30), 0x80U, 0xCU);
        var_s1 += 1;
    } while (var_s1 < 7);
    initHudPanel(&D_800BBB70, 3, 2, 0, -0xA0, -0x46, 0x130U, 0xCU);
    func_802248D4_code_80222D60(&D_800BBDF8, (s32) &D_800BD0A0, 3, 0, 0U, 0xAAU, 0x74, 0x58, 0x38, 0x18);
    var_a0 = (s32) gameState;
    {
        s32 idx = (s32)D_80096B10 * 0x10;
        s32 addr = var_a0 + idx;
        s32 prod = (*(u8 *)(addr + 0x298A) * 0x510);
        s32 withA8 = prod + 0xA8;
        temp_s0 = func_800E8F1C(withA8 + var_a0);
    }
    p = (s8 *) &D_800BBE34;
    *p = temp_s0;
    *((u8 *) gameState + 0x2950) = 0;
    {
        s8 *q = p - 4;
        *q = 0;
    }
    startMenuAnim(p - 2, 2, 0xF, 0, 0x140, 0, 1);
    startMenuAnim(p - 3, 2, 0xF, 0, 0x140, 0, 1);
    playSfx(9);
    temp_v1 = *((u8 *) gameState + 0x70);
    switch (temp_v1) {
    case 1:
        var_a0 = getHudString(0x77);
        var_a1 = 0x12;
        func_800E6A18(var_a0, var_a1, 0);
        return;
    case 0:
        var_a0 = getHudString(0x79);
        var_a1 = 0x11;
        func_800E6A18(var_a0, var_a1, 0);
        return;
    case 2:
        var_a0 = getHudString(0x7A);
        var_a1 = 0x17;
        func_800E6A18(var_a0, var_a1, 0);
        return;
    default:
        return;
    }
}
