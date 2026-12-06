extern unsigned char D_801083AE;
s32 func_80031624();
s32 func_8004DD60();
s32 isMenuAnimRunning();
s32 func_800681C8();
s32 func_800EA940();
s32 func_800F58E0_code_800F4F08();
s32 func_800F6910();
s32 func_800F784C_code_800F784C();
s32 func_800F7AF8_code_800F784C();
u8 updateGameOverFlow();
s32 buildScreenTextureDisplayList();
s32 func_800FF104_code_800F784C();
s32 func_800FF7E8_code_800F784C();
u8 func_8022B190();
extern u8 D_80093260;
extern void *gameState;
extern u8 D_800AD1B0;
extern void *raceHudBase;
extern char D_801083AC[];
extern volatile u8 D_801260F0;
extern u8 D_801260F1;

s32 func_800FF550_code_800F784C(void) {
    u8 s0;
    s32 a0;

    func_800EA940(0);
    func_800681C8(0);
    if (D_801083AE == 0) {
        buildScreenTextureDisplayList();
        if (D_801083AE == 0) {
            goto block_5;
        }
    }
    if (func_800FF104_code_800F784C() & 0xFF) {
        return 1;
    }
    if (D_80093260 != 0) {
        return 1;
    }
    D_801083AE = 0;

block_5:
    s0 = 1;
    if (*((u8 *)raceHudBase + 0xFF5) == 0xC) {
        if (D_801260F0 != 0) {
            if (D_801260F1 == 0) {
                s0 -= 1;
            }
        }
    }
    if (s0 != 0) {
        *((u16 *)((s8 *)raceHudBase + 4)) += 1;
        D_801260F0 = updateGameOverFlow();
        switch (*((u8 *)raceHudBase + 0xFF5)) {
        case 0:
            if (D_801260F0 != 0) {
                a0 = 0xB;
                if (D_800AD1B0 == 0 && (a0 = 3, *((u8 *)gameState + 0x70) == 8)) {
                    func_800F7AF8_code_800F784C(3);
                } else {
                    func_800F784C_code_800F784C(a0, 1, 1);
                }
                func_800F6910();
            }
            break;
        case 1:
            if (!(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCD)) & 0xFF) && !(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCE)) & 0xFF) && D_801260F0 != 0) {
                *((u8 *)raceHudBase + 0xFF5) = *((u8 *)raceHudBase + 0xFF6);
            }
            break;
        case 2:
            if (!(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCD)) & 0xFF) && !(isMenuAnimRunning(*((u8 *)raceHudBase + 0xFCE)) & 0xFF) && D_801260F0 != 0) {
                func_800F6910();
            }
            break;
        }
        func_80031624();
        D_801260F1 = func_8022B190(*((u8 *)raceHudBase + 0xFC4));
        func_800F58E0_code_800F4F08();
    }
    func_8004DD60();
    if (s0 == 0) {
        D_801083AE = 1;
        func_800FF7E8_code_800F784C();
        return 1;
    }
    return 0;
}
