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

s32 isMenuAnimRunning();
s16 getHudSlotValue();
void startMenuAnim();
void drawHudText();
void formatRaceTime();
s32 getPadHeldButtons();
s32 getPadPressedBits();
void startMenuTransition();
s32 getHudString();
#define getHudString(a) (msg = getHudString(a))
#define unset_a2 0
#define temp_s1_2 temp_s1
s32 lookupHudGroupEntry();
#define lookupHudGroupEntry(a,b) (unset_v0 = lookupHudGroupEntry(a,b))
s32 findPrevHudGroupWithCount();
s32 findNextHudGroupWithCount();
s32 isRaceEndState();
void computeHudGroupIndex();
void updateRaceHudGroup();
void updateRaceHudPage();
void func_800ECE64();
void setRaceStatusText();
void func_800FEE28_code_800F784C();
void func_800FEE54_code_800F784C();
void func_800FEE80_code_800F784C();
void func_800FEEAC_code_800F784C();
void func_8022489C_code_80222D60();
s32 drawMenuCursor();
s32 drawPulsingHighlight();
s32 sprintf();
extern s32 raceHudPage;
extern void *gameState;
extern char D_800CDFA0[];
extern char D_800CDFA4[];
extern char D_800CDFA8[];
extern char D_800CDFAC[];
extern char D_800CDFB0[];
extern s32 D_80107EB0;
extern u8 hudFoundGroup;
extern char hudFoundEntry[];
extern void *raceHudBase;
extern u8 lastRaceHudPage;
extern char D_801083DC[];
extern char D_801083E0[];
extern char hudGroupCounts[];

s32 func_800ECE78(void) {
    s32 unset_v0;
    s32 msg;
    s16 temp_s3;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s8 var_a1;
    u16 temp_v0_2;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_s0;

    temp_s1 = getPadPressedBits();
    temp_s3 = getHudSlotValue((s32) M2C_FIELD(raceHudBase, u8 *, 0x281));
    temp_v0 = temp_s1 ^ D_80107EB0;
    temp_v1 = temp_s1 & 0xFFFF;
    D_80107EB0 = temp_v1;
    temp_s1_2 = temp_v0 & temp_v1;
    temp_s2 = getPadHeldButtons();
    if (M2C_FIELD(raceHudBase, u8 *, 0x893) == 0) {
        func_800ECE64();
        startMenuAnim(raceHudBase + 0x890, 4, 7, 0, -0x100U, 0U, 1U);
        startMenuAnim(raceHudBase + 0x88F, 2, 7, 0, 0U, 0x1000U, 1U);
    }
    if (!(isMenuAnimRunning((s32) M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF)) {
        temp_v0_2 = M2C_FIELD(raceHudBase, u16 *, 0x898);
        switch (temp_v0_2) {
        default: goto block_87;
        case 12:
            if ((temp_s1_2 & 0x200) || (temp_s2 & 4)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xDU;
            }
            if ((temp_s1_2 & 0x400) || (temp_s2 & 2)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xEU;
            }
            if ((temp_s1_2 & 0x100) || (temp_s2 & 8)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xFU;
            }
            if (temp_s1_2 & 0x9000) {
                temp_v0_4 = findPrevHudGroupWithCount((hudFoundGroup + 7) % 8);
                lookupHudGroupEntry(temp_v0_4, (s32) *(hudFoundEntry + temp_v0_4));
                M2C_FIELD(gameState, u8 *, 0x72) = (u8) unset_v0;
                func_800FEE54_code_800F784C();
                computeHudGroupIndex();
                startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0U, 0x140U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0U, -0x140U, 1U);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x11U;
            }
            goto block_87;
        case 13:
            if ((temp_s1_2 & 0x800) || (temp_s2 & 1)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xCU;
            }
            if ((temp_s1_2 & 0x100) || (temp_s2 & 8)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xEU;
            }
            if ((temp_s1_2 & 0x400) || (temp_s2 & 2)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x10U;
            }
            if (temp_s1_2 & 0x9000) {
                {
                    s32 index = hudFoundGroup;
                    s32 prev = (u8)hudFoundEntry[index] - 1;
                    s32 count = (u8)hudGroupCounts[index];
                    lookupHudGroupEntry(index, (prev + count) % count);
                }
                M2C_FIELD(gameState, u8 *, 0x72) = (u8) unset_v0;
                func_800FEE54_code_800F784C();
                computeHudGroupIndex();
                startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0U, 0x140U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0U, -0x140U, 1U);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x12U;
            }
            goto block_87;
        case 14:
            if ((temp_s1_2 & 0x200) || (temp_s2 & 4)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xDU;
            }
            if ((temp_s1_2 & 0x100) || (temp_s2 & 8)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xFU;
            }
            if ((temp_s1_2 & 0x800) || (temp_s2 & 1)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xCU;
            }
            if ((temp_s1_2 & 0x400) || (temp_s2 & 2)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x10U;
            }
            if (temp_s1_2 & 0x9000) {
                func_800FEE54_code_800F784C();
                func_800FEEAC_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x15U;
                lookupHudGroupEntry((s32) hudFoundGroup, (s32) *(hudFoundEntry + hudFoundGroup));
                M2C_FIELD(gameState, u8 *, 0x72) = (u8) unset_v0;
                startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0U, 0x140U, 1U);
                startMenuAnim(raceHudBase + 0x281, 3, 0xF, 0, 0U, 0x140U, 1U);
                if ((isRaceEndState() & 0xFF) || lastRaceHudPage != raceHudPage) {
                    startMenuTransition(6U, 1);
                } else {
                    startMenuTransition(6U, 3);
                }
                if (lastRaceHudPage == raceHudPage) {
                    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0U, 0x140U, 1U);
                }
            }
            goto block_87;
        case 15:
            if ((temp_s1_2 & 0x800) || (temp_s2 & 1)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xCU;
            }
            if ((temp_s1_2 & 0x200) || (temp_s2 & 4)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xEU;
            }
            if ((temp_s1_2 & 0x400) || (temp_s2 & 2)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x10U;
            }
            if (temp_s1_2 & 0x9000) {
                {
                    s32 index = hudFoundGroup;
                    s32 next = (u8)hudFoundEntry[index] + 1;
                    s32 count = (u8)hudGroupCounts[index];
                    lookupHudGroupEntry(index, (next + count) % count);
                }
                M2C_FIELD(gameState, u8 *, 0x72) = (u8) unset_v0;
                func_800FEE54_code_800F784C();
                computeHudGroupIndex();
                startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0U, 0x140U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0U, 0x140U, 1U);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x13U;
            }
            goto block_87;
        case 16:
            if ((temp_s1_2 & 0x200) || (temp_s2 & 4)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xDU;
            }
            if ((temp_s1_2 & 0x800) || (temp_s2 & 1)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xEU;
            }
            if ((temp_s1_2 & 0x100) || (temp_s2 & 8)) {
                func_800FEE28_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xFU;
            }
            if (temp_s1_2 & 0x9000) {
                temp_v0_6 = findNextHudGroupWithCount((hudFoundGroup + 1) % 8);
                lookupHudGroupEntry(temp_v0_6, (s32) *(hudFoundEntry + temp_v0_6));
                M2C_FIELD(gameState, u8 *, 0x72) = (u8) unset_v0;
                func_800FEE54_code_800F784C();
                computeHudGroupIndex();
                startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0U, 0x140U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0U, 0x140U, 1U);
                func_800FEEAC_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x14U;
            }
            goto block_87;
        case 17:
            if (!(isMenuAnimRunning((s32) M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF)) {
                updateRaceHudGroup();
                updateRaceHudPage();
                startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140U, 0U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140U, 0U, 1U);
                func_800FEE80_code_800F784C();
                hudFoundGroup = findPrevHudGroupWithCount((hudFoundGroup + 7) % 8);
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xCU;
                goto block_82;
            }
            goto block_87;
        case 18:
            if (!(isMenuAnimRunning((s32) M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF)) {
                updateRaceHudGroup();
                updateRaceHudPage();
                startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140U, 0U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140U, 0U, 1U);
                func_800FEE80_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xDU;
                { s32 index = hudFoundGroup;
                  s32 previous = (u8)hudFoundEntry[index] - 1;
                  s32 distinct = (u8)hudGroupCounts[index];
                  *((char *)((u32)&hudFoundGroup + 2U + index)) = (s8)((previous + distinct) % distinct);
                }
                goto block_82;
            }
            goto block_87;
        case 19:
            if (!(isMenuAnimRunning((s32) M2C_FIELD(raceHudBase, u8 *, 0x88C)) & 0xFF)) {
                updateRaceHudGroup();
                updateRaceHudPage();
                startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140U, 0U, 1U);
                startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, -0x140U, 0U, 1U);
                func_800FEE80_code_800F784C();
                M2C_FIELD(raceHudBase, u16 *, 0x898) = 0xFU;
                *(hudFoundEntry + hudFoundGroup) = (s8) ((s32) (*(hudFoundEntry + hudFoundGroup) + 1) % (s32) *(hudGroupCounts + hudFoundGroup));
                goto block_82;
            }
            goto block_87;
        case 20:
            updateRaceHudGroup();
            updateRaceHudPage();
            startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140U, 0U, 1U);
            startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, -0x140U, 0U, 1U);
            func_800FEE80_code_800F784C();
            M2C_FIELD(raceHudBase, u16 *, 0x898) = 0x10U;
            hudFoundGroup = findNextHudGroupWithCount((hudFoundGroup + 1) % 8);
block_82:
            getHudString(0x21);
            lookupHudGroupEntry((s32) hudFoundGroup, (s32) *(hudFoundEntry + hudFoundGroup));
            setRaceStatusText(msg, M2C_FIELD(D_801083E0 + unset_v0 * 20, s32 *, 0));
            goto block_87;
        case 21:
            if (!(isMenuAnimRunning((s32) M2C_FIELD(raceHudBase, u8 *, 0x281)) & 0xFF)) {
                if (lastRaceHudPage != raceHudPage) {
                    startMenuAnim(raceHudBase + 0x88D, 2, 0xF, 0, 0x140U, 0U, 1U);
                    startMenuTransition(5U, 1);
                    func_800FEE80_code_800F784C();
                }
                temp_v0_9 = M2C_FIELD(gameState, u8 *, 0x72) * 0x14;
                setRaceStatusText(M2C_FIELD(D_801083DC + temp_v0_9, s32 *, 0), M2C_FIELD(D_801083E0 + temp_v0_9, s32 *, 0));
                return 1;
            }
            goto block_87;
        }
    } else {
block_87:
        func_8022489C_code_80222D60(raceHudBase + 0x168, 0, temp_s3);
        func_8022489C_code_80222D60(raceHudBase + 0x1A0, 0, temp_s3);
        func_8022489C_code_80222D60(raceHudBase + 0x1D8, 0, temp_s3);
        func_8022489C_code_80222D60(raceHudBase + 0x210, 0, temp_s3);
        func_8022489C_code_80222D60(raceHudBase + 0x248, 0, temp_s3);
        drawPulsingHighlight(raceHudBase + 0x168, M2C_FIELD(raceHudBase, u16 *, 0x898) == 0xC, 0x1800);
        drawPulsingHighlight(raceHudBase + 0x1A0, M2C_FIELD(raceHudBase, u16 *, 0x898) == 0xD, 0x1800);
        drawPulsingHighlight(raceHudBase + 0x1D8, M2C_FIELD(raceHudBase, u16 *, 0x898) == 0xE, 0x1800);
        drawPulsingHighlight(raceHudBase + 0x210, M2C_FIELD(raceHudBase, u16 *, 0x898) == 0xF, 0x1800);
        drawPulsingHighlight(raceHudBase + 0x248, M2C_FIELD(raceHudBase, u16 *, 0x898) == 0x10, 0x1800);
        drawMenuCursor(D_800CDFA0, raceHudBase + 0x168, 0);
        drawMenuCursor(D_800CDFA4, raceHudBase + 0x1A0, 0);
        drawMenuCursor(D_800CDFA8, raceHudBase + 0x1D8, 0);
        drawMenuCursor(D_800CDFAC, raceHudBase + 0x210, 0);
        drawMenuCursor(D_800CDFB0, raceHudBase + 0x248, 0);
        temp_s0 = gameState;
        if (M2C_FIELD(temp_s0, u8 *, 0x70) == 3) {
            if (M2C_FIELD(temp_s0, u8 *, 0x6F) == 1) {
                lookupHudGroupEntry((s32) hudFoundGroup, (s32) *(hudFoundEntry + hudFoundGroup));
                formatRaceTime(M2C_FIELD((void *)((u32)temp_s0 - (0U-(u32)unset_v0 * 64U)), s32 *, 0x2A00), raceHudBase + 0x6A);
            } else {
                lookupHudGroupEntry((s32) hudFoundGroup, (s32) *(hudFoundEntry + hudFoundGroup));
                temp_s0 += unset_v0 * 64;
                formatRaceTime(M2C_FIELD(temp_s0, s32 *, 0x2A10), raceHudBase + 0x6A);
            }
            getHudString(0x25);
            sprintf(raceHudBase + 6, msg, M2C_FIELD(gameState, u8 *, 0x6F), raceHudBase + 0x6A);
            drawHudText(raceHudBase + 6, raceHudBase + 0xA8, 1);
        }
        return 0;
    }
}
