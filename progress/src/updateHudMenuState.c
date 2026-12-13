/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

extern unsigned char D_800BC129;
extern unsigned char D_800BC128;
s32 drawRaceHudOverlay(void); /* matched callee */
s32 getMappedPadButtons(s32); /* matched callee */
u8 getMenuConfirmFlag(void); /* matched callee */
void * getPadInput(void); /* matched callee */
s32 isMenuAnimRunning(s32); /* matched callee */
s32 isRacerListUniform(void); /* matched callee */
void loadRaceScene(s32); /* matched callee */
void playSfx(s32); /* matched callee */
void raiseMenuConfirmFlag(void); /* matched callee */
void runMenuTransition(s32); /* matched callee */
void setupRaceResultsMenu(void); /* matched callee */
void startMenuAnim(u8 *, s32, s32, s16, s16, s16, u8); /* equivalent animation argument bits */
void startMenuTransition(u32, s8); /* matched callee */
void updatePadInput(s32); /* matched callee */
extern char D_800BC123[];
extern u8 D_800BC126[];
extern f64 D_8022E8A0;
extern f64 D_8022E8A8;
extern f32 D_8022E8B0;
extern f64 D_8022E8F0;
extern f64 D_8022E8F8;
extern f64 D_8022E900;
extern f32 D_8022E908;
extern f64 D_8022E910;
extern f64 D_8022E918;
extern f32 D_8022E920;
extern s32 D_80247B90;
extern s32 engineSfxTable[];
extern u8 gHudState;
extern void *gameState;
extern u8 itemHudState;
extern s16 localPlayerSlot;
extern u8 menuRefreshFlag;
extern s32 menuTransitionIndex;
extern f32 objectBobAmount;

/* Advances the HUD menu state machine (gHudState): handles bob animation, pad input, menu transitions and race-results navigation; returns 1 when the menu is finished. */ s32 updateHudMenuState(void) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 upper_bob;
    f32 upper_limit;
    s32 hudOverlayResult;
    s32 temp_v0;
    s32 temp_v1;
    s32 pressedButtons;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    u16 padEdgeButtons;
    u8 var_v0_7;
    u8 *state_ptr;
    u8 *case_state;
    u8 *entry_state;
    u8 *temp_s0;
    u8 *scene_base;
    u8 *scene_address;
    s32 scene_offset;
    void *temp_s0_2;
    u8 *menu_choice;
    u32 selected;
    s32 max_choice;

    if (gHudState == 0xB) {
        objectBobAmount += D_8022E8A0;
    } else if (gHudState == 0xC) {
        objectBobAmount -= D_8022E8A8;
    }
    if (objectBobAmount < 0.0f) {
        objectBobAmount = 0.0f;
    }
    upper_bob = objectBobAmount;
    upper_limit = D_8022E8B0;
    if (upper_bob > upper_limit) {
        objectBobAmount = upper_limit;
    }
    hudOverlayResult = drawRaceHudOverlay();
    updatePadInput(0);
    temp_s0 = getPadInput();
    if ((menuRefreshFlag != 0) || (M2C_FIELD(gameState, u8 *, 0x70) == 0xB)) {
        pressedButtons = getMappedPadButtons(0);
        var_v1 = engineSfxTable[0];
    } else {
        pressedButtons = getMappedPadButtons((s32) localPlayerSlot);
        var_v1 = engineSfxTable[localPlayerSlot];
    }
    temp_s0 += var_v1 * 0x18;
    padEdgeButtons = M2C_FIELD(temp_s0, u16 *, 0xA);
    temp_v0 = (pressedButtons & 0xFFFF) ^ D_80247B90;
    temp_v1 = pressedButtons & 0xFFFF;
    temp_v0 &= temp_v1;
    D_80247B90 = temp_v1;
    do { pressedButtons = temp_v0; } while (0);
    if (temp_v0 & 0x4000) {
        entry_state = &gHudState;
        if ((((*entry_state == 0) | (*entry_state == 2)) != 0) || (*entry_state == 1)) {
        raiseMenuConfirmFlag();
        startMenuAnim(&D_800BC129, 3, 0xF, 0, 0U, 0x500U, 1U);
        startMenuAnim(&D_800BC128, 3, 0x14, 0, 0U, 0x140U, 0U);
            gHudState = 8;
        }
    }
    switch (gHudState) {
    case 11:

        if (hudOverlayResult & 0xFF) {

            if (!(isMenuAnimRunning((s32) *(u8 *)(D_800BC126 + 0)) & 0xFF)) {
                startMenuAnim(D_800BC126 + 3, 2, 0xF, 0, 0x500U, 0U, 1U);
                startMenuAnim(D_800BC126 + 2, 2, 0x14, 0, 0x140U, 0U, 1U);
                M2C_FIELD(D_800BC126, s8 *, -4) = 7;
            }
        }
        return 0;
    case 7:
        do { temp_s0 = &D_800BC129; } while (0);
        if ((isMenuAnimRunning(*temp_s0) & 0xFF) && (temp_s0[-4] != 0)) {
            goto block_104;
        }
        goto block_76;
    case 8:
        temp_f0 = (f32) ((f64) objectBobAmount - D_8022E8F0);
        objectBobAmount = temp_f0;
        if (temp_f0 < 0.0f) {
            objectBobAmount = 0.0f;
        }
        do { temp_s0 = &D_800BC129; } while (0);
        if (!(isMenuAnimRunning(*temp_s0) & 0xFF) || (temp_s0[-4] == 0)) {
            do { state_ptr = &gHudState; } while (0);
            *state_ptr = 0xC;
            startMenuTransition(6U, 3);
            startMenuAnim(state_ptr + 4, 3, 0x1E, 0, 0U, 0x140U, 1U);
            startMenuAnim(state_ptr + 5, 3, 0x1E, 0, 0U, 0xC8U, 1U);
            startMenuAnim(state_ptr + 6, 3, 0x1E, 0, 0U, 0x140U, 1U);
            playSfx(0xA);
            return 0;
        }
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return 0;
    case 12:
        if (!(hudOverlayResult & 0xFF) || (isMenuAnimRunning(D_800BC126[0]) & 0xFF)) {
            return 0;
        }
        if (getMenuConfirmFlag() & 0xFF) {
            return 1;
        }
        if (menuRefreshFlag != 0) {
            menuTransitionIndex = 6;
            runMenuTransition(6);
            return 0;
        }
        if (M2C_FIELD(gameState, u8 *, 0x70) == 7) {
            if (localPlayerSlot < M2C_FIELD(gameState, u8 *, 0x6E) - 1) {
                localPlayerSlot += 1;
                goto block_103;
            }
            if (isRacerListUniform() & 0xFF) {
                return 1;
            }
            case_state = &gHudState;
            *case_state = 9;
            startMenuAnim(case_state + 6, 2, 0x1E, 0, 0x140U, 0U, 1U);
            startMenuTransition(5U, 3);
            return 0;
        }
        if (M2C_FIELD(gameState, u8 *, 0x70) == 0xB) {
            menuTransitionIndex = 0xC;
            runMenuTransition(0xC);
            return 0;
        }
        return 1;
    case 0:
        if (pressedButtons & 0x9000) {
            if (M2C_FIELD(D_800BC123, u8 *, 0) != 0) {
                playSfx(6);
                M2C_FIELD(D_800BC123, s8 *, -1) = 3;
                startMenuAnim(D_800BC123 + 3, 0, 0x14, 0, 0U, 0x230U, 0U);
                startMenuAnim(D_800BC123 + 5, 3, 0x14, 0, 0U, 0x140U, 0U);
            } else {
                if (pressedButtons & 0x9000) {
                    if (M2C_FIELD(D_800BC123, u8 *, 0) == 0) {
                        playSfx(7);
                    }
                }
            }
        }
        var_v0_2 = pressedButtons & 0x100;
        if (var_v0_2 != 0) {
            goto block_75;
        }
        var_v0_3 = padEdgeButtons & 8;
        goto block_74;
    case 1:
        if (pressedButtons & 0x9000) {
            playSfx(6);
            if (menuRefreshFlag == 0) {
                if (M2C_FIELD(gameState, u8 *, 0x70) == 0xB) {
                    M2C_FIELD(gameState, u8 *, 0x75) = (u8) M2C_FIELD((D_800BC123 + (M2C_FIELD(D_800BC123, u8 *, 0) * 2)), u8 *, -0x3E);
                } else if ((M2C_FIELD(gameState, u8 *, 0x70) == 7) && (menuRefreshFlag == 0)) {
                    M2C_FIELD((gameState + localPlayerSlot), u8 *, 0x75) = (u8) M2C_FIELD((D_800BC123 + (M2C_FIELD(D_800BC123, u8 *, 0) * 2)), u8 *, -0x3E);
                } else if (itemHudState == 0) {
                    raiseMenuConfirmFlag();
                }
            }
            startMenuAnim(&D_800BC129, 3, 0xF, 0, 0U, 0x500U, 1U);
            startMenuAnim(&D_800BC128, 3, 0x14, 0, 0U, 0x140U, 0U);
            gHudState = 8;
        }
        if ((pressedButtons & 0x200) || (padEdgeButtons & 4)) {
            playSfx(0);
            gHudState = 0;
        }
        if ((pressedButtons & 0x100) || ((padEdgeButtons & 8) != 0)) {
            playSfx(0);
            gHudState = 2;
            return 0;
        }
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return 0;
    case 2:
        if (pressedButtons & 0x9000) {
            do { menu_choice = (u8 *)D_800BC123; } while (0);
            selected = menu_choice[0];
            do { temp_s0_2 = menu_choice - 0x5D3; } while (0);
            if (selected >= ((u32)(max_choice = *(s32 *)(menu_choice - 0x5D3)) - 1)) {
                goto case2_blocked;
            }
            if (max_choice != 0) {
                playSfx(6);
                M2C_FIELD(temp_s0_2, s8 *, 0x5D2) = 5;
                startMenuAnim(temp_s0_2 + 0x5D6, 0, 0x14, 0, 0U, -0x230, 0U);
                startMenuAnim(temp_s0_2 + 0x5D8, 3, 0x14, 0, 0U, 0x140U, 0U);
            } else {
case2_blocked:
                if (pressedButtons & 0x9000) {
                    if (M2C_FIELD(D_800BC123, u8 *, 0) == (M2C_FIELD(D_800BC123, s32 *, -0x5D3) - 1)) {
                        playSfx(7);
                    }
                }
            }
        }
        if (pressedButtons & 0x200) {
            goto block_75;
        }
        var_v0_3 = padEdgeButtons & 4;
block_74:
        if (var_v0_3 == 0) {
            return 0;
        }
block_75:
        playSfx(0);
block_76:
        gHudState = 1;
        return 0;
    case 3:
        temp_f0_2 = (f32) ((f64) objectBobAmount - D_8022E8F8);
        objectBobAmount = temp_f0_2;
        if (temp_f0_2 < 0.0f) {
            objectBobAmount = 0.0f;
        }
        do { scene_base = D_800BC126; } while (0);
        if (!(isMenuAnimRunning(*scene_base) & 0xFF)) {
            startMenuAnim(scene_base, 0, 0x14, 0, -0x230, 0U, 1U);
            startMenuAnim(scene_base + 2, 2, 0x14, 0, 0x140U, 0U, 1U);
            M2C_FIELD(scene_base, s8 *, -4) = 4;
            var_v0_7 = M2C_FIELD(scene_base, u8 *, -3) - 1;
            goto block_91;
        }
        goto block_104;
    case 4:
        temp_f0_3 = (f32) ((f64) objectBobAmount + D_8022E900);
        objectBobAmount = temp_f0_3;
        upper_limit = D_8022E908;
        if (temp_f0_3 > upper_limit) {
            objectBobAmount = upper_limit;
        }
        if (!(isMenuAnimRunning((s32) *(u8 *)(D_800BC126 + 0)) & 0xFF)) {
            M2C_FIELD(D_800BC126, s8 *, -4) = 0;
            goto block_104;
        }
        return 0;
    case 5:
        temp_f0_4 = (f32) ((f64) objectBobAmount - D_8022E910);
        objectBobAmount = temp_f0_4;
        if (temp_f0_4 < 0.0f) {
            objectBobAmount = 0.0f;
        }

        do { scene_base = D_800BC126; } while (0);
        if (!(isMenuAnimRunning(*scene_base) & 0xFF)) {
            startMenuAnim(scene_base, 0, 0x14, 0, 0x230U, 0U, 1U);
            startMenuAnim(scene_base + 2, 2, 0x14, 0, 0x140U, 0U, 1U);
            M2C_FIELD(scene_base, s8 *, -4) = 6;
            var_v0_7 = M2C_FIELD(scene_base, u8 *, -3) + 1;
block_91:
            M2C_FIELD(scene_base, u8 *, -3) = var_v0_7;
            scene_offset = M2C_FIELD(scene_base, u8 *, -3) * 2;
            scene_address = scene_base + scene_offset;
            loadRaceScene((s32) M2C_FIELD(scene_address, s16 *, -0x42));
            return 0;
        }
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return 0;
    case 6:
        temp_f0_5 = (f32) ((f64) objectBobAmount + D_8022E918);
        objectBobAmount = temp_f0_5;
        upper_limit = D_8022E920;
        if (temp_f0_5 > upper_limit) {
            objectBobAmount = upper_limit;
        }

        if (!(isMenuAnimRunning((s32) *(u8 *)(D_800BC126 + 0)) & 0xFF)) {
            M2C_FIELD(D_800BC126, s8 *, -4) = 2;
            return 0;
        }
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return 0;
    case 9:
        do { temp_s0 = &D_800BC128; } while (0);

        if (!(isMenuAnimRunning(*temp_s0) & 0xFF)) {
            if ((hudOverlayResult & 0xFF) && (pressedButtons & 0x9000)) {
                startMenuAnim(temp_s0, 3, 0x1E, 0, 0U, 0x140U, 1U);
                startMenuTransition(6U, 3);
                temp_s0[-6] = 0xA;
            }
            return 0;
        }
        /* Duplicate return node #105. Try simplifying control flow for better match */
        return 0;
    case 10:
        if (isMenuAnimRunning(D_800BC128) & 0xFF) {
            return 0;
        }
        if (!(hudOverlayResult & 0xFF)) {
            return 0;
        }
        localPlayerSlot = 0;
block_103:
        setupRaceResultsMenu();
        return 0;
    default:
block_104:
        return 0;
    }
}
