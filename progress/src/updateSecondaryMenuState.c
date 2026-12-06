void playSfx(s32);
s32 isMenuAnimRunning(s32);
void runMenuTransition(s32);
void raiseMenuConfirmFlag(void);
s32 getMenuConfirmFlag(void);
s32 func_800684A0(void);
s32 func_80056100(void);
s32 func_8005630C(void);
void startMenuAnim(u8 *, s32, s32, s16, u16, u16, u8);
void func_800E6C9C(s32, s32);
extern void *gameState;
extern u8 menuPickedIds[];
extern u8 secondaryMenuState[];
extern u8 D_800BBC79[];
extern u8 D_800BBC7C[];
extern u8 D_800BBC7D;
extern u8 D_800BBC7E[];
extern s32 menuTransitionIndex;

/* probe */
s32 updateSecondaryMenuState(void)
{
    s32 temp_s1;
    u8 temp_v0;
    s32 var_a0_4;
    u8 temp_s0;

    temp_s1 = func_8005630C();
    switch (secondaryMenuState[0]) {
    case 0:
        if (!(isMenuAnimRunning(D_800BBC7C[0]) & 0xFF)) {
            if (!(isMenuAnimRunning(D_800BBC7C[-1]) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    D_800BBC7C[-4] = 1;
                    startMenuAnim(&D_800BBC7C[2], 2, 0x1E, 0, 0, 0x2000, 1);
                    playSfx(9);
                    return 0;
                }
            }
        }
        return 0;
    case 1:
        if (!(isMenuAnimRunning(D_800BBC7E[0]) & 0xFF)) {
            D_800BBC7E[-6] = 2;
        }
        return 0;
    case 2:
        if (func_800684A0() & 0x4000) {
            raiseMenuConfirmFlag();
            secondaryMenuState[0] = 3;
            secondaryMenuState[2] = 1;
            startMenuAnim(&secondaryMenuState[4], 3, 0x1E, 0, 0, 0x140, 1);
            if (((u8 *)gameState)[0x70] == 9) {
                startMenuAnim(&secondaryMenuState[5], 3, 0x1E, 0, 0, 0x3E8, 1);
            } else {
                startMenuAnim(D_800BBC7E, 2, 0x1E, 0, 0x2000, 0, 1);
            }
            playSfx(0xA);
        }
        if (!(func_80056100() & 0xFF)) {
            return 0;
        }
        if ((((u8 *)gameState)[0x70] == 8) && (D_800BBC79[0] != 0)) {
            D_800BBC79[-1] = 3;
            D_800BBC79[1] = 1;
        } else if (((u32)(((u8 *)((union { void *a; void *b; } *)&gameState)->b)[0x70] - 3) < 2) ||
                   ((((u8 *)gameState)[0x70] == 9) && (D_800BBC79[0] >= ((u8 *)gameState)[0x6E] - 2)) ||
                   (D_800BBC79[0] >= ((u8 *)gameState)[0x6E] - 1)) {
            secondaryMenuState[0] = 3;
            secondaryMenuState[2] = 1;
        } else {
            secondaryMenuState[0] = 3;
        }
        startMenuAnim(D_800BBC7C, 3, 0x1E, 0, 0, 0x140, 1);
        playSfx(0xA);
        if (((u8 *)gameState)[0x70] == 9) {
            startMenuAnim(&D_800BBC7D, 3, 0x1E, 0, 0, 0x3E8, 1);
        } else {
            startMenuAnim(D_800BBC7E, 2, 0x1E, 0, 0x2000, 0, 1);
        }
        return 0;
    case 3:
        if (!(isMenuAnimRunning(D_800BBC7E[0]) & 0xFF)) {
            if (!(isMenuAnimRunning(D_800BBC7E[-1]) & 0xFF)) {
                if (D_800BBC7E[-4] != 0) {
                    D_800BBC7E[-6] = 4;
                    func_800E6C9C(6, 3);
                    startMenuAnim(&D_800BBC7E[-3], 3, 0x1E, 0, 0, 0x140, 1);
                    playSfx(0xA);
                    return 0;
                }
                temp_s0 = ((u8 *)gameState)[0x70];
                if (temp_s0 == 9) {
                    if (isMenuAnimRunning(D_800BBC7D) & 0xFF) {
                        if (((u8 *)gameState)[0x70] != temp_s0) {
                            goto check_update;
                        }
                        return 0;
                    }
                    goto do_update;
                }
check_update:
                if (!(isMenuAnimRunning(D_800BBC7E[0]) & 0xFF)) {
do_update:
                    if (((u8 *)gameState)[0x70] == 9) {
                        D_800BBC79[0] = D_800BBC79[0] + 2;
                    } else {
                        D_800BBC79[0] = D_800BBC79[0] + 1;
                    }
                    secondaryMenuState[0] = 1;
                    startMenuAnim(&secondaryMenuState[4], 2, 0x1E, 0, 0x140, 0, 1);
                    startMenuAnim(&secondaryMenuState[6], 2, 0x1E, 0, 0, 0x2000, 1);
                    startMenuAnim(&secondaryMenuState[5], 0, 1, 0, 0, 0, 1);
                    playSfx(9);
                }
            }
        }
        return 0;
    case 4:
        if (!(isMenuAnimRunning(D_800BBC7C[0]) & 0xFF)) {
            if (!(isMenuAnimRunning(D_800BBC7C[-1]) & 0xFF)) {
                if (temp_s1 & 0xFF) {
                    if (!(getMenuConfirmFlag() & 0xFF)) {
                        for (var_a0_4 = 0; var_a0_4 < 8; var_a0_4++) {
                            ((u8 *)((u8 *)gameState + var_a0_4))[0x79] = menuPickedIds[var_a0_4];
                        }
                        temp_v0 = ((u8 *)gameState)[0x70];
                        if (((temp_v0 == 8) | (temp_v0 == 3)) || (((u8 *)gameState)[0x70] == 4)) {
                            if (!(getMenuConfirmFlag() & 0xFF)) {
                                menuTransitionIndex = 0;
                                runMenuTransition(0);
                                return 0;
                            }
                        }
                        return 1;
                    }
                    return 1;
                }
            }
        }
        return 0;
    default:
        return 0;
    }
}
