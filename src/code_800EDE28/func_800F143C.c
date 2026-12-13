#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s16 getHudSlotValue(u8);
s32 setHudElementPos(void *, s16, s16);
s32 drawHudText(void *, void *, s32);
s32 copyString(void *, s32);
void *getHudString(s32);
s32 drawCenteredFillRect(s16, s16, s16, s16, s32);
s32 updateHudPanelPulse(s32);
s32 setMenuHudPos(void *, s32, s16);
s32 drawMenuCursor(void *, void *, s32);
s32 drawPulsingHighlight(void *, s32, s32);
s32 sprintf(void *, void *, s32, s32);
extern void *gameState;
extern void *raceHudBase;
extern s32 D_80125F90;

void func_800F143C(void) {
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a2_3;
    s16 temp_a3;
    s16 temp_a3_2;
    s16 temp_s0_2;
    s16 temp_s0_5;
#define temp_s0_7 temp_s0_2
    s16 temp_s7;
#define temp_s0_5 temp_s0_2
    s16 temp_v0_3;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s16 temp_s3;
    s16 temp_s3_2;
    s16 temp_s3_3;
    s32 var_s2;
    u8 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_6;
    u8 temp_s1;
    s32 temp_s1_b1;
    void *temp_a0_2;
    void *temp_v0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_v0;

    temp_s7 = getHudSlotValue((*(u8 *)((s8 *)raceHudBase + 0x88C)));
    (*(s32 **)((s8 *)&D_80125F90 + 0)) = getHudString(0x1A);
    (*(s32 **)((s8 *)&D_80125F90 + 4)) = getHudString(0x1B);
    (*(s32 **)((s8 *)&D_80125F90 + 8)) = getHudString(0x1C);
    (*(s32 **)((s8 *)&D_80125F90 + 0xC)) = getHudString(0x1D);
    updateHudPanelPulse((*(s32 *)((s8 *)raceHudBase + 0x488)));
    updateHudPanelPulse((*(s32 *)((s8 *)raceHudBase + 0x48C)));
    if ((u8) (*(u8 *)((s8 *)gameState + 0x6E)) >= 5U) {
        var_s2 = 0;
        do {
            temp_s1 = (*(u8 *)((s8 *)(gameState + var_s2) + 0x296C));
            if (temp_s1 != 0x80) {
                temp_s0 = (var_s2 << 5) + 0x2A8;
                setHudElementPos(temp_s0 + raceHudBase, 0, temp_s7);
                drawHudText((temp_s1 * 0x510) + gameState + 0xA9, temp_s0 + raceHudBase, 1);
            }
            do { var_s2 += 1; } while (0);
        } while (var_s2 < 8);
        var_s2 = 0;
        do {
            temp_a3 = (*(u16 *)((s8 *)raceHudBase + 0x2A8)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x2AC)) / 2);
            temp_s0_2 = (*(u16 *)((s8 *)raceHudBase + 0x3A8)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x3AC)) / 2);
            temp_a1 = temp_s7 + (*(u16 *)((s8 *)(raceHudBase + (var_s2 << 6)) + 0x2AA)) + ((s16) (*(u16 *)((s8 *)(raceHudBase + (var_s2 << 6)) + 0x2AE)) / 2);
            temp_a2 = var_s2 * 2;
            temp_v1 = temp_s7 + (*(u16 *)((s8 *)((void *)(raceHudBase + ((temp_a2 + 1) << 5))) + 0x2AA)) + ((s16) (*(u16 *)((s8 *)((void *)(raceHudBase + ((temp_a2 + 1) << 5))) + 0x2AE)) / 2);
            temp_s3 = (s32) (temp_a1 + temp_v1) / 2;
            if (((u8 (*)[0x2]) gameState)[var_s2][0x296c] != 0x80) {
                drawCenteredFillRect(temp_a3, temp_a1, temp_s0_2, temp_a1, 1);
                drawCenteredFillRect(temp_s0_2, temp_a1, temp_s0_2, temp_s3, 0);
            }
            if ((*(u8 *)((s8 *)((var_s2 * 2) + gameState) + 0x296D)) != 0x80) {
                drawCenteredFillRect(temp_s0_2, temp_s3, temp_s0_2, temp_v1, 0);
                drawCenteredFillRect(temp_a3, temp_v1, temp_s0_2, temp_v1, 1);
            }
            var_s2 += 1;
        } while (var_s2 < 4);
    }
    do { var_s2 = 0; } while (0);
    do {
        temp_s1_b1 = (*(u8 *)((s8 *)(gameState + var_s2) + 0x2974));
        if (temp_s1_b1 != 0x80) {
            do { setHudElementPos((var_s2 << 5) + 0x3A8 + raceHudBase, 0, temp_s7); } while (0);
            if (temp_s1_b1 == 0xFF) {
                var_a0 = getHudString(1);
            } else {
                var_a0 = (temp_s1_b1 * 0x510) + gameState + 0xA9;
            }
            drawHudText(var_a0, (var_s2 << 5) + 0x3A8 + raceHudBase, 1);
        }
        do { var_s2 += 1; } while (0);
    } while (var_s2 < 4);
    var_s2 = 0;
    do {
        temp_s0_4 = (*(u8 *)((s8 *)(gameState + var_s2) + 0x2978));
        setHudElementPos((var_s2 << 5) + 0x428 + raceHudBase, 0, temp_s7);
        if (temp_s0_4 == 0xFF) {
            var_a0_2 = getHudString(1);
        } else {
            var_a0_2 = (temp_s0_4 * 0x510) + gameState + 0xA9;
        }
        drawHudText(var_a0_2, (var_s2 << 5) + 0x428 + raceHudBase, 1);
        temp_a3_2 = (*(u16 *)((s8 *)raceHudBase + 0x3A8)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x3AC)) / 2);
        temp_s0_5 = (*(u16 *)((s8 *)raceHudBase + 0x428)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x42C)) / 2);
        temp_a1_2 = temp_s7 + (*(u16 *)((s8 *)(raceHudBase + (var_s2 << 6)) + 0x3AA)) + ((s16) (*(u16 *)((s8 *)(raceHudBase + (var_s2 << 6)) + 0x3AE)) / 2);
        temp_a2_2 = var_s2 * 2;
        temp_v1_2 = temp_s7 + (*(u16 *)((s8 *)(raceHudBase + ((temp_a2_2 + 1) << 5)) + 0x3AA)) + ((s16) (*(u16 *)((s8 *)(raceHudBase + ((temp_a2_2 + 1) << 5)) + 0x3AE)) / 2);
        temp_s3_2 = (s32) (temp_a1_2 + temp_v1_2) / 2;
        if (((u8 (*)[0x2]) gameState)[var_s2][0x2974] != 0x80) {
            drawCenteredFillRect(temp_a3_2, temp_a1_2, temp_s0_5, temp_a1_2, 1);
            drawCenteredFillRect(temp_s0_5, temp_a1_2, temp_s0_5, temp_s3_2, 0);
        }
        if ((*(u8 *)((s8 *)((var_s2 * 2) + gameState) + 0x2975)) != 0x80) {
            drawCenteredFillRect(temp_s0_5, temp_s3_2, temp_s0_5, temp_v1_2, 0);
            drawCenteredFillRect(temp_a3_2, temp_v1_2, temp_s0_5, temp_v1_2, 1);
        }
        var_s2 += 1;
    } while (var_s2 < 2);
    temp_s0_6 = (*(u8 *)((s8 *)gameState + 0x297A));
    setHudElementPos(raceHudBase + 0x468, 0, temp_s7);
    if (temp_s0_6 == 0xFF) {
        var_v0 = getHudString(1);
    } else {
        var_v0 = (temp_s0_6 * 0x510) + gameState + 0xA9;
    }
    drawHudText(var_v0, raceHudBase + 0x468, 1);
    temp_a2_3 = (*(u16 *)((s8 *)raceHudBase + 0x428)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x42C)) / 2);
    temp_s0_7 = (*(u16 *)((s8 *)raceHudBase + 0x468)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x46C)) / 2);
    temp_a1_3 = temp_s7 + (*(u16 *)((s8 *)raceHudBase + 0x42A)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x42E)) / 2);
    temp_v0_3 = temp_s7 + (*(u16 *)((s8 *)raceHudBase + 0x44A)) + ((s16) (*(u16 *)((s8 *)raceHudBase + 0x44E)) / 2);
    temp_s3_3 = (s32) (temp_a1_3 + temp_v0_3) / 2;
    if ((*(u8 *)((s8 *)gameState + 0x2978)) != 0x80) {
        drawCenteredFillRect(temp_a2_3, temp_a1_3, temp_s0_7, temp_a1_3, 1);
        drawCenteredFillRect(temp_s0_7, temp_a1_3, temp_s0_7, temp_s3_3, 0);
    }
    if ((*(u8 *)((s8 *)gameState + 0x2979)) != 0x80) {
        drawCenteredFillRect(temp_s0_7, temp_s3_3, temp_s0_7, temp_v0_3, 0);
        drawCenteredFillRect(temp_a2_3, temp_v0_3, temp_s0_7, temp_v0_3, 1);
    }
    if ((u8) (*(u8 *)((s8 *)gameState + 0x297D)) < 2U) {
        sprintf(raceHudBase + 6, getHudString(0x1E), *((s32 *)((s8 *)&D_80125F90 + ((*(u8 *)((s8 *)gameState + 0x297D)) * 4))), (*(u8 *)((s8 *)gameState + 0x297E)) + 1);
    } else {
        copyString(raceHudBase + 6, *((s32 *)((s8 *)&D_80125F90 + ((*(u8 *)((s8 *)gameState + 0x297D)) * 4))));
    }
    setHudElementPos(raceHudBase + 0xA8, temp_s7, 0);
    drawHudText(raceHudBase + 6, raceHudBase + 0xA8, 1);
    drawPulsingHighlight(raceHudBase + 0x490, 1, 0x1800);
    setMenuHudPos(raceHudBase + 0x490, 0, temp_s7);
    drawMenuCursor(getHudString(0), raceHudBase + 0x490, 0);
}

