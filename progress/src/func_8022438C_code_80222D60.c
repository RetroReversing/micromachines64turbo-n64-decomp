void playSfx(s32 a0);
s32 isMenuAnimRunning(s32 a0);
void runMenuTransition(s32 a0);
void raiseMenuConfirmFlag(void);
u8 getMenuConfirmFlag(void);
s32 func_80068454(void);
s32 func_800684A0(void);
s32 func_800E909C(s32 a0);
s32 startMenuAnim(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_800E6C9C(s32 a0, s32 a1);
void func_80223D10_code_80222D60(void);
s32 func_80223D2C_code_80222D60(void);
extern void *gameState;
extern u8 D_800BBE0C;
extern u8 D_800BBE0E;
extern u8 D_800BBE0F;
extern u8 D_800BBE10;
extern u8 D_800BBE12;
extern s32 menuTransitionIndex;
extern s32 D_80228370;

s32 func_8022438C_code_80222D60(void)
{
    s32 s1;
    s32 s2;
    s32 s3;
    s32 t;
    s32 xv;
    s32 mv;
    s32 vz;
    s32 vy;
    s32 vw;
    s32 v;
    s32 pv;
    u8 *p;
    u8 *q;

    t = func_800684A0();
    s1 = t;
    xv = s1 ^ D_80228370;
    mv = s1 & 0xFFFF;
    D_80228370 = mv;
    s1 = xv & mv;
    s3 = func_80068454();
    s2 = func_80223D2C_code_80222D60();

    v = D_800BBE0E;
    if (v == 1) {
        goto case1;
    }
    if (v < 2) {
        if (v == 0) {
            goto case0;
        }
        return 0;
    }
    if (v == 2) {
        goto case2;
    }
    if (v == 3) {
        goto case3;
    }
    return 0;

case0:
    p = &D_800BBE10;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    if (isMenuAnimRunning(p[1]) & 0xFF) {
        return 0;
    }
    if (!(s2 & 0xFF)) {
        return 0;
    }
    p[-2] = 1;
    startMenuAnim(p + 2, 2, 0xF, 0, 0, 0x1666, 1);
    playSfx(9);
    return 0;

case1:
    do { p = &D_800BBE12; } while (0);
    if (!(isMenuAnimRunning(p[0]) & 0xFF)) {
        if (p[-5] != 0) {
            func_80223D10_code_80222D60();
            p[-6] = func_800E909C(p[-3]);
            p[-5] = 0;
            startMenuAnim(p, 2, 0xF, 0, 0, 0x1666, 1);
            playSfx(9);
        } else {
            q = &D_800BBE0C; do { } while (0);
            if (q[0] != func_800E909C(q[3])) {
                startMenuAnim(q + 6, 3, 0xF, 0, 0x1666, 0, 1);
                playSfx(0xA);
                q[1] = 1;
            }
        }
    }
    vz = s1 & 0x800;
    if ((vz | (s3 & 1)) != 0) {
        u8 *p_a1;
        p_a1 = &D_800BBE0F;
        if (p_a1[0] != 0) {
            playSfx(0);
            p_a1[0] = p_a1[0] - 1;
        }
    }
    vy = s1 & 0x400;
    if ((vy | (s3 & 2)) != 0) {
        u8 *p_a2;
        p_a2 = &D_800BBE0F;
        if (p_a2[0] < 6) {
            playSfx(0);
            p_a2[0] = p_a2[0] + 1;
        }
    }
    vw = s1 & 0x9000;
    if (vw != 0) {
        u8 *p_a3;
        u8 *state = gameState;
        p_a3 = &D_800BBE0F;
        state[0x2950] = p_a3[0];
        { u8 *__fence_p_a3; do { __fence_p_a3 = p_a3; } while (0); __fence_p_a3[-1] = 2; }
        startMenuAnim(p_a3 + 3, 3, 0xF, 0, 0x1666, 0, 1);
        playSfx(0xA);
        playSfx(6);
    }
    if (s1 & 0x4000) {
        u8 *p_a4;
        p_a4 = &D_800BBE0E;
        p_a4[0] = 2;
        raiseMenuConfirmFlag();
        startMenuAnim(p_a4 + 4, 3, 0xF, 0, 0x1666, 0, 1);
        playSfx(0xA);
        return 0;
    }
    return 0;

case2:
    p = &D_800BBE12;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    p[-4] = 3;
    playSfx(0xA);
    startMenuAnim(p - 1, 3, 0x1E, 0, 0, -0x140, 1);
    func_800E6C9C(6, 3);
    getMenuConfirmFlag();
    return 0;

case3:
    p = &D_800BBE10;
    if (isMenuAnimRunning(p[0]) & 0xFF) {
        return 0;
    }
    if (isMenuAnimRunning(p[1]) & 0xFF) {
        return 0;
    }
    if (!(s2 & 0xFF)) {
        return 0;
    }
    if (getMenuConfirmFlag() & 0xFF) {
        return 1;
    }
    pv = ((u8 *)gameState)[0x70];
    switch (pv) {
        case 4:
            menuTransitionIndex = 0xC;
            break;
        case 6:
            menuTransitionIndex = 0xB;
            break;
    }
    runMenuTransition(menuTransitionIndex);
    return 0;
}
