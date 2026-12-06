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

void playSfx(s32); /* matched callee */
s32 getPadPakStatusForChannel(s32); /* matched callee */
void clearPadBlockedMask(void); /* matched callee */
s32 isMenuAnimRunning(s32); /* matched callee */
s32 getPadHeldButtons(void); /* matched callee */
s32 getPadPressedBits(void); /* matched callee */
void resetAllRaceStates(void); /* matched callee */
s32 checkPadState(u8);                              /* extern */
M2C_UNK startMenuAnim(); /* extern */
s32 updateMenuTransition();                                /* extern */
M2C_UNK startMenuTransition(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80238C30_code_8022EED0();              /* extern */
s32 loadPakSaveSlot(u8);                /* extern */
extern void *gameState;
extern s8 D_80096B18;
extern s32 D_800BBE38;
extern M2C_UNK D_800BBF04;
extern u8 D_800BBF05;
extern M2C_UNK D_800BBF06;
extern M2C_UNK D_800BBF07;
extern M2C_UNK D_800BBF08;
extern s32 D_800BBF0C;
extern u8 D_800BBF0D;
extern M2C_UNK D_800BBF0E;
extern u8 D_80247A90;
extern s32 D_80247A94;
extern u8 D_8025A7B0[];
extern s32 D_8025A7B4;

s32 func_802397E8_code_8022EED0(void) {
    u8 *transition;
    s32 *var_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s1;
    u8 var_s4;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u8 temp_s0_2;
    u8 temp_v0_3;
    void *temp_v1_2;

    temp_v0 = getPadPressedBits();
    temp_s0 = temp_v0;
    temp_v0_2 = temp_s0 ^ D_80247A94;
    D_80247A94 = temp_s0 & 0xFFFF;
    temp_s0 = temp_v0_2 & D_80247A94;
    temp_s1 = getPadHeldButtons();
    temp_s2 = updateMenuTransition();
    switch (D_800BBF05) {
    case 0:
        if (!(isMenuAnimRunning((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF) && (temp_s2 & 0xFF)) {
            M2C_FIELD(&D_800BBF0C, u8 *, -7) = 8U;
        }
        break;
    case 8:
        if ((temp_s0 & 0x200) || (temp_s1 & 4)) {
            u8 *flag = &D_800BBF0D;
            if (!*flag) {
                playSfx(0);
                *flag = 1;
            }
        }
        if ((temp_s0 & 0x100) || (temp_s1 & 8)) {
            u8 *flag = &D_800BBF0D;
            if (*flag) {
                playSfx(0);
                *flag = 0;
            }
        }
        if (temp_s0 & 0x9000) {
            playSfx(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, volatile s8 *, 2) = 0xA;
                goto block_126;
            }
            M2C_FIELD(&D_800BBF06, s8 *, 0) = 3;
            var_a0 = &D_800BBF0C;
            goto block_127;
        }
        goto block_129;
    case 5:
        if (!(isMenuAnimRunning((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF) && (temp_s2 & 0xFF)) {
            D_80096B18 = 0;
            return 1;
        }
        goto block_129;
    case 6:
        transition = (u8 *)&D_800BBF0C;
        if (!(isMenuAnimRunning(*transition) & 0xFF)) {
            if (M2C_FIELD(&D_800BBF0C, u8 *, -6) == 5) goto block_24;
            startMenuAnim((u8 *)&D_800BBF04 + 8, 2, 0x1E, 0, 0x140, 0, 1);
            playSfx(9);
            D_800BBF05 = 7;
        }
        goto block_129;
    case 7:
        transition = (u8 *)&D_800BBF0C;
        if (!(isMenuAnimRunning(*transition) & 0xFF)) {
block_24:
            transition[-7] = transition[-6];
        }
        goto block_129;
    case 14:
        M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
        M2C_FIELD(&D_800BBF04, s8 *, 2) = 5;
        startMenuAnim((M2C_UNK *)((s8 *)&D_800BBF04 + 8), 3, 0x1E, 0, 0, -0x140, 1);
        startMenuTransition(6, 3);
        goto block_128;
    case 3:
        if (M2C_FIELD(&D_800BBF08, u16 *, 2) != 0) {
            M2C_FIELD(&D_800BBF08, u16 *, 2) = (u16) (M2C_FIELD(&D_800BBF08, u16 *, 2) - 1);
        } else {
            resetAllRaceStates();
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            startMenuTransition(6, 3);
            playSfx(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 5;
        }
        goto block_129;
    case 1:
        if ((temp_s0 & 0x200) || (temp_s1 & 4)) {
            u8 *flag = &D_800BBF0D;
            if (!*flag) {
                playSfx(0);
                *flag = 1;
            }
        }
        if ((temp_s0 & 0x100) || (temp_s1 & 8)) {
            u8 *flag = &D_800BBF0D;
            if (*flag) {
                playSfx(0);
                *flag = 0;
            }
        }
        if (temp_s0 & 0x9000) {
            playSfx(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 2;
                M2C_FIELD(&D_800BBF04, s8 *, 3) = 0;
                M2C_FIELD(&D_800BBF04, s8 *, 4) = 0;
                goto block_126;
            }
            M2C_FIELD(&D_800BBF06, s8 *, 0) = 3;
            goto block_126;
        }
        goto block_129;
    case 15:
        startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
        playSfx(0xA);
        M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
        M2C_FIELD(&D_800BBF04, s8 *, 2) = 3;
        goto block_129;
    case 11:
        ((u8 *)&D_8025A7B0)[D_8025A7B4] = 0;
        if (D_80247A90 != 0) {
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            playSfx(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xC;
        } else {
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            playSfx(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xD;
        }
        goto block_129;
    case 9: {
        s32 old_selection = D_800BBE38;
        if ((temp_s0 & 0x200) || (temp_s1 & 4)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) -= 1;
        }
        if ((temp_s0 & 0x100) || (temp_s1 & 8)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) >= 3) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 2;
        }
        if (old_selection != D_800BBE38) {
            playSfx(0);
        }
        if (temp_s0 & 0x9000) {
            playSfx(6);
            switch (D_800BBE38) {
            case 0:
                if (!getPadPakStatusForChannel(D_8025A7B4)) goto block_91;
                goto block_92;
            case 2:
                goto transition_10;
            default:
                goto block_129;
            case 1:
                M2C_FIELD(&D_800BBF04, u8 *, 0) = M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xF;
                startMenuAnim((s8 *)&D_800BBF04 + 8, 3, 0x1E, 0, 0, -0x140, 1);
                goto block_128;
            }
        }
        goto block_129;
    }
    case 12:
    case 13:
transition_10:
        startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
        playSfx(0xA);
        M2C_FIELD(&D_800BBF04, u8 *, 0) = M2C_FIELD(&D_800BBF04, u8 *, 1);
        M2C_FIELD(&D_800BBF04, u8 *, 1) = 6;
        M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xA;
        goto block_129;
    case 16: {
        s32 old_selection = D_800BBE38;
        if ((temp_s0 & 0x200) || (temp_s1 & 4)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) -= 1;
        }
        if ((temp_s0 & 0x100) || (temp_s1 & 8)) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) += 1;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) < 0) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 0;
        }
        if (M2C_FIELD(&D_800BBE38, s32 *, 0) >= 2) {
            M2C_FIELD(&D_800BBE38, s32 *, 0) = 1;
        }
        if (old_selection != D_800BBE38) {
            playSfx(0);
        }
        if (temp_s0 & 0x9000) {
            playSfx(6);
            switch (D_800BBE38) {
            case 0:
                if (getPadPakStatusForChannel(D_8025A7B4) == 0) {
block_91:
                    D_80247A90 = 1;
                } else {
block_92:
                    D_80247A90 = 0;
                }
                startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
                playSfx(0xA);
                M2C_FIELD(&D_800BBF04, u8 *, 0) = M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xB;
                break;
            case 1:
                M2C_FIELD(&D_800BBF04, u8 *, 0) = M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xF;
                startMenuAnim((s8 *)&D_800BBF04 + 8, 3, 0x1E, 0, 0, -0x140, 1);
                goto block_128;
            }
        }
        goto block_129;
    }
    case 10:
        var_s4 = 0;
        clearPadBlockedMask();
        temp_v1_2 = gameState;
        var_s1 = 0;
        if (var_s1 != M2C_FIELD(temp_v1_2, u8 *, 0x84) - 1) {
            typedef struct { s32 selection; u8 pad[0xC8]; u8 prev, curr, next, pad2[5], fade; } Menu;
            Menu *menu = (Menu *)&D_800BBE38;
            u8 *next = (u8 *)&D_800BBF06;
            do {
                temp_s0_2 = M2C_FIELD(temp_v1_2 + var_s1 * 5, u8 *, 0x2928);
                if (checkPadState(temp_s0_2) == 8) {
                    var_s4 = 1;
                    D_8025A7B4 = temp_s0_2;
                    menu->selection = 1;
                    startMenuAnim(&menu->fade, 3, 0x1E, 0, 0, -0x140, 1);
                    playSfx(0xA);
                    menu->prev = menu->curr;
                    menu->curr = 6;
                    if ((u8) (M2C_FIELD((u8 *)&D_8025A7B0 + D_8025A7B4, u32 *, 0) >> 24)) {
                        menu->next = 9;
                    } else {
                        *next = 0x10;
                        M2C_FIELD(next, s32 *, -0xCE) = 1;
                    }
                    break;
                }
                var_s1++;
                temp_v1_2 = gameState;
            } while (var_s1 != M2C_FIELD(temp_v1_2, u8 *, 0x84) - 1);
        }
        if (!(var_s4 & 0xFF)) {
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            playSfx(0xA);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 1;
        }
        goto block_129;
    case 4:
        if ((temp_s0 & 0x200) || (temp_s1 & 4)) {
            u8 *flag = &D_800BBF0D;
            if (!*flag) {
                playSfx(0);
                *flag = 1;
            }
        }
        if ((temp_s0 & 0x100) || (temp_s1 & 8)) {
            u8 *flag = &D_800BBF0D;
            if (*flag) {
                playSfx(0);
                *flag = 0;
            }
        }
        if (temp_s0 & 0x9000) {
            playSfx(6);
            M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
            M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
            if (M2C_FIELD(&D_800BBF04, u8 *, 9) != 0) {
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xA;
                goto block_126;
            }
            M2C_FIELD(&D_800BBF04, s8 *, 2) = 3;
            startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
            goto block_128;
        }
        goto block_129;
    case 2:
        if (!(isMenuAnimRunning((s32) M2C_FIELD(&D_800BBF0C, u8 *, 0)) & 0xFF)) {
            M2C_FIELD(&D_800BBF0C, s8 *, 2) = 0;
            {
                u8 *base = gameState;
                u8 idx = M2C_FIELD(&D_800BBF0C, u8 *, -5);
                base += idx * 0x510;
                if (base[0xB3]) {
                    M2C_FIELD(&D_800BBF0C, s8 *, 2) = loadPakSaveSlot(idx) == 0;
                }
            }
            if (M2C_FIELD(&D_800BBF0E, u8 *, 0) != 0) {
                M2C_FIELD(&D_800BBF0E, u8 *, -0xA) = (u8) M2C_FIELD(&D_800BBF0E, u8 *, -9);
                M2C_FIELD(&D_800BBF0E, u8 *, -9) = 6U;
                M2C_FIELD(&D_800BBF0E, s8 *, -8) = 4;
                startMenuAnim((u8 *)&D_800BBF0E - 2, 3, 0x1E, 0, 0, -0x140, 1);
                goto block_128;
            }
            if ((s32) M2C_FIELD(&D_800BBF07, u8 *, 0) < (M2C_FIELD(gameState, u8 *, 0x84) - 1)) {
                startMenuAnim((M2C_UNK *)((s8 *)&D_800BBF07 + 5), 0, 1, 0, 0, 0, 1);
                temp_v0_3 = M2C_FIELD(&D_800BBF07, u8 *, 0) + 1;
                M2C_FIELD(&D_800BBF07, u8 *, 0) = temp_v0_3;
                M2C_FIELD(&D_800BBF07, u8 *, 1) = temp_v0_3;
            } else {
                M2C_FIELD(&D_800BBF04, u8 *, 0) = (u8) M2C_FIELD(&D_800BBF04, u8 *, 1);
                M2C_FIELD(&D_800BBF04, u8 *, 1) = 6U;
                M2C_FIELD(&D_800BBF04, s8 *, 2) = 0xE;
                goto block_126;
            }
        }
        break;
    }
    goto block_129;
block_126:
    startMenuAnim(&D_800BBF0C, 3, 0x1E, 0, 0, -0x140, 1);
    goto block_128;
block_127:
    startMenuAnim(var_a0, 3, 0x1E, 0, 0, -0x140, 1);
block_128:
    playSfx(0xA);
block_129:
    func_80238C30_code_8022EED0();
    return 0;
}
