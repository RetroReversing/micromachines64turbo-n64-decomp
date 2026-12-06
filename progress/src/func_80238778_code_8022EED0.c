s32 playSfx(s32);
s32 isMenuAnimRunning(u8);
s32 startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
s32 getPadHeldButtons(void);
s32 getPadPressedBits(void);
s32 startMenuTransition(s32, s32);
s32 func_80238510_code_8022EED0(void);
extern u8 raceEndPanelRight;
extern u8 D_800BBBA9;
extern s32 raceEndChoice;

s32 func_80238778_code_8022EED0(void) {
    s32 y;
    s32 m;
    s32 s0;
    s32 s1;

    s0 = getPadPressedBits();
    y = s0 ^ raceEndChoice;
    m = s0 & 0xFFFF;
    raceEndChoice = m;
    s0 = y & m;
    getPadHeldButtons();
    s1 = func_80238510_code_8022EED0();
    switch (raceEndPanelRight) {
    case 0:
        s0 = (s32)&D_800BBBA9;
        if (isMenuAnimRunning(*(u8 *)s0) & 0xFF) {
            return 0;
        }
        if (s1 & 0xFF) {
            *(u8 *)(s0 - 1) = 1;
        }
        return 0;
    case 1: {
        u8 *q;
        if (s0 & 0x9000) {
            playSfx(6);
            q = &raceEndPanelRight;
            *q = 2;
            startMenuAnim(q + 1, 3, 0xF, 0xF, 0, 0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
        }
        return 0;
    }
    case 2:
        if (isMenuAnimRunning(D_800BBBA9) & 0xFF) {
            return 0;
        }
        if ((u8)s1) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}
