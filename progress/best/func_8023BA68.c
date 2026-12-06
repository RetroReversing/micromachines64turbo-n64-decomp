u32 getPadPressedBits(void);
s32 getPadHeldButtons(void);
s32 countReadyPads(s32);
s32 func_8023B270(void);
void raiseMenuConfirmFlag(void);
void playSfx(s32);
s32 isMenuAnimRunning(s32);
void startMenuAnim(u8 *, s32, s32, s32, s32, s32, s32);
void startMenuTransition(s32, s32);
u8 getMenuConfirmFlag(void);
void runMenuTransition(s32);

extern u32 D_80247B50;
extern void *gameState;
extern u8 D_800BBC18;
extern u8 D_800BBC19;
extern u8 D_800BBC1A;
extern u8 D_800BBC1B;
extern u8 D_800BBC1C;
extern u8 D_800BBC1D;
extern u8 D_800BBC1E;
extern u8 D_800BBC1F;
extern u8 D_800BBC27;
extern u8 D_800BBC28;
extern u8 D_800BBC29;
extern u8 D_800BBC2A;
extern u8 D_800BBC2B;
extern s32 menuTransitionIndex;

s32 func_8023BA68(void) {
    s32 s0, s1, s2, s3, s4;
    s32 sp10, sp14, sp18;
    s32 v0;

    s1 = getPadPressedBits();
    v0 = s1 & 0xffff;
    s0 = v0 ^ D_80247B50;
    s0 &= v0;
    D_80247B50 = v0;
    s1 = s0;
    s2 = getPadHeldButtons();
    countReadyPads(0);
    s3 = func_8023B270();
    s0 &= 0x4000;
    if (s0 != 0) {
        u8 *p = &D_800BBC18;
        if ((*p == 4) || (*p == 5) || (*p == 6)) {
            raiseMenuConfirmFlag();
            s0 = 0;
            D_800BBC18 = 3;
            v0 = *(u8 *)((s8 *)gameState + 0x6E);
            if (v0 <= 0) goto first_end;
            s2 = 0x140;
            s3 = (s32)&D_800BBC1F;
            s1 = 1;
            sp10 = 0;
            do {
                sp14 = s2;
                sp18 = s1;
                do { startMenuAnim((u8 *)(s3 + s0), 3, 0xF, (v0 - 1 - s0) << 2, sp10, sp14, sp18); } while (0);
                s0++;
                v0 = *(u8 *)((s8 *)gameState + 0x6E);
            } while (s0 < v0);
        first_end:
            playSfx(0xA);
            return 0;
        }
    }
    switch (D_800BBC18) {
    case 0: {
        u8 *p = &D_800BBC1D;
        if ((isMenuAnimRunning((s32)*p) & 0xFF) != 0) return 0;
        if ((s3 & 0xFF) == 0) return 0;
        p[-5] = 2;
        v0 = *(u8 *)((s8 *)gameState + 0x6E);
        if (v0 <= 0) goto case0_end;
        s0 = 0;
        s3 = (s32)&D_800BBC1F;
        s2 = 0x140;
        s1 = 1;
        sp10 = s2;
        do {
            sp14 = 0;
            sp18 = s1;
            startMenuAnim((u8 *)(s3 + s0), 2, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
            v0 = *(u8 *)((s8 *)gameState + 0x6E);
        } while (s0 < v0);
    case0_end:
        playSfx(9);
        return 0;
    }
    case 1: {
        u8 *p = &D_800BBC1F;
        if ((isMenuAnimRunning((s32)*p) & 0xFF) != 0) return 0;
        p[-7] = 5;
        return 0;
    }
    case 2: {
        u8 *p2;
        if (*(u8 *)((s8 *)gameState + 0x71) == 2) goto c2_L;
        if ((s1 & 0x100) || (s2 & 0x8)) {
            playSfx(0);
            D_800BBC18 = 5;
        }
    c2_L:
        if ((s1 & 0x9000) == 0) return 0;
        s0 = *(u8 *)((s8 *)gameState + 0x6E);
        s0 -= D_800BBC1C;
        if (s0 < D_800BBC1A) return 0;
        playSfx(6);
        D_800BBC19 = D_800BBC18;
        *(u8 *)((s8 *)gameState + 0x6E) = s0;
        if ((s32)D_800BBC1C <= 0) return 0;
        s0 = 0;
        s1 = (s32)&D_800BBC1F;
        s3 = 0x140;
        s2 = 1;
        do {
            p2 = (u8 *)(s1 + *(u8 *)((s8 *)gameState + 0x6E) + s0);
            sp10 = 0;
            sp14 = s3;
            sp18 = s2;
            startMenuAnim(p2, 3, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
        } while (s0 < *(u8 *)(s1 - 3));
        return 0;
    }
    case 3:
        if (*(u8 *)((s8 *)gameState + 0x71) != 2) {
            if ((s1 & 0x200) || (s2 & 0x4)) {
                playSfx(0);
                D_800BBC18 = 4;
            }
            if (*(u8 *)((s8 *)gameState + 0x71) != 2) {
                if ((s1 & 0x100) || (s2 & 0x8)) {
                    playSfx(0);
                    D_800BBC18 = 6;
                }
            }
        }
        if ((s1 & 0x9000) == 0) return 0;
        playSfx(6);
        D_800BBC18 = 3;
        v0 = *(u8 *)((s8 *)gameState + 0x6E);
        if (v0 <= 0) goto c3_end;
        s0 = 0;
        s3 = (s32)&D_800BBC1F;
        s2 = -0x140;
        s1 = 1;
        sp10 = 0;
        do {
            sp14 = s2;
            sp18 = s1;
            startMenuAnim((u8 *)(s3 + s0), 3, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
            v0 = *(u8 *)((s8 *)gameState + 0x6E);
        } while (s0 < v0);
    c3_end:
        playSfx(0xA);
        return 0;
    case 4: {
        s32 cur;
        if (*(u8 *)((s8 *)gameState + 0x71) != 2) {
            if ((s1 & 0x200) || (s2 & 0x4)) {
                playSfx(0);
                D_800BBC18 = 5;
            }
        }
        if ((s1 & 0x9000) == 0) return 0;
        cur = *(u8 *)((s8 *)gameState + 0x6E);
        cur += D_800BBC1C;
        if ((D_800BBC2B != 0) && (D_800BBC1B >= cur)) {
            if ((countReadyPads(0) << 1) >= cur) goto c4_L;
        }
        if ((D_800BBC29 != 0) && (D_800BBC1B >= cur)) {
            if (countReadyPads(0) >= cur) goto c4_L;
        }
        if ((D_800BBC2A == 0) || (D_800BBC1B < cur)) return 0;
    c4_L:
        playSfx(6);
        D_800BBC19 = D_800BBC18;
        if ((s32)D_800BBC1C <= 0) goto c4_end;
        s0 = 0;
        s2 = (s32)&D_800BBC1F;
        s4 = 0x140;
        s3 = 1;
        do {
            sp10 = s4;
            sp14 = 0;
            sp18 = s3;
            startMenuAnim((u8 *)(s2 + *(u8 *)((s8 *)gameState + 0x6E) + s0), 2, 0xF, s0 << 2, sp10, sp14, sp18);
            s0++;
        } while (s0 < *(u8 *)(s2 - 3));
    c4_end:
        *(u8 *)((s8 *)gameState + 0x6E) = cur;
        return 0;
    }
    case 5: {
        u8 *p = &D_800BBC1F;
        if ((isMenuAnimRunning((s32)*p) & 0xFF) != 0) return 0;
        p[-7] = 1;
        sp10 = 0;
        s2 = 0x140;
        sp14 = s2;
        s1 = 1;
        sp18 = s1;
        startMenuAnim(p - 2, 3, 0xF, 0, sp10, sp14, sp18);
        startMenuTransition(6, 3);
        playSfx(0xA);
        v0 = getMenuConfirmFlag() & 0xFF;
        sp10 = 0;
        sp14 = v0 ? s2 : -0x140;
        sp18 = 1;
        startMenuAnim(&D_800BBC1E, 3, 0xF, 0, sp10, sp14, sp18);
        return 0;
    }
    case 6:
        if ((isMenuAnimRunning((s32)D_800BBC1D) & 0xFF) != 0) return 0;
        if ((s3 & 0xFF) == 0) return 0;
        if ((getMenuConfirmFlag() & 0xFF) != 0) return 0;
        if (D_800BBC27 != 0 || (D_800BBC29 != 0 && D_800BBC28 == 0)) {
            menuTransitionIndex = 0;
        } else {
            menuTransitionIndex = 3;
        }
        runMenuTransition(menuTransitionIndex);
        return 0;
    default:
        return 0;
    }
    return 0;
}
