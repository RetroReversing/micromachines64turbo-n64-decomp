#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);
s16 getHudSlotValue(u8);
s32 setHudElementPos(s32 *, s16, s32);
s32 drawHudText(s32 *, s32 *, s32);
s32 updateMenuTransition();
s32 buildCameraMatrixDl(s32);
s32 emitRacerDisplayList(void *, s32, s32);
s32 drawHudSpriteById(s32, s16, s32);
s32 osVirtualToPhysical(s32);
s32 sprintf(s32 *, s32 *, s32 *, s32);
extern void *gameState;
extern s32 gfxCursor;
extern void *renderState;
extern s32 slotTable;
extern s32 raceEndPanelLeft;
typedef struct { s16 f0; u8 pad[42]; } Slot_800BBB88;
extern Slot_800BBB88 D_800BBB88[];
extern s32 D_800BBC4D;
extern s32 D_8022E530;
extern s32 D_8022E538;
extern f64 D_8022E548;
extern f64 D_8022E550;
extern f64 D_8022E558;
extern f64 D_8022E560;
extern f32 D_8022E568;
extern f64 D_8022E570;
extern f32 D_8022E578;
extern u8 D_80247A20;
extern s16 D_80247A28;

/* Draws the HUD standings: a header text line, then five rows, each with its own transform and racer display list. */
s32 func_80237CB0_code_8022EED0(void) {
    s16 sp10[3];
    s16 sp18[3];
    s32 sp20[3];
    char sp30[0x18];
    s16 temp_a1;
    s16 rowY;
    s16 temp_s5;

    s16 offsetAdjust;
    s16 rowIndex;
    s32 matrixAddr;
    s32 temp_s0_2;
    s32 temp_v1;
    void *temp_s1_2;
    void *temp_v1_2;

    rowY = getHudSlotValue((*(u8 *)((s8 *)&D_800BBC4D + 0)));
    buildCameraMatrixDl(1);
    if ((*(u8 *)((s8 *)&D_800BBC4D + (-1))) == 2)
    {
        D_80247A28 = -getHudSlotValue((*(u8 *)((s8 *)&D_800BBC4D + 1)));
        offsetAdjust = getHudSlotValue((*(u8 *)((s8 *)&D_800BBC4D + 2)));
    }
    else
    {
      offsetAdjust = 0;
    }
    { setHudElementPos(&slotTable, rowY, 0);
    sprintf(sp30, &D_8022E530, &D_8022E538, (*(s16 *)((s8 *)gameState + 0x34C0)) + 1);
    drawHudText(sp30, &slotTable, 1); }
    rowIndex = 0;
    do
    {
        temp_a1 = (*(s16 *)((s8 *)gameState + 0x34C0));
        if (rowIndex <= temp_a1)
        {
            temp_v1 = rowIndex * 0x2C;
            D_800BBB88[rowIndex].f0 = (s16) (s32) (D_800BBB88[rowIndex].f0 + (((((f64) (f32) ((temp_a1 * 0xA) + 0xA) * D_8022E548) / D_8022E550) * D_8022E558) / D_8022E560));
        }
        matrixAddr = (*(s32 *)((s8 *)renderState + 0x11308));
        (*(s32 *)((s8 *)renderState + 0x11308)) = (s32) (matrixAddr + 0x40);
        temp_s5 = (rowIndex * 0x32) - (s16)(offsetAdjust + 0x64);
        sp10[2] = 0;
        sp10[0] = 0;
        sp10[1] = (s16) (s32) ((f64) ((f32) (u16) D_80247A28 * D_8022E568) / D_8022E570);
        sp20[0] = (s32) ((f32) temp_s5 * D_8022E578);
        sp20[1] = 0xFFD80000;
        sp20[2] = 0;
        sp18[2] = 0x100;
        sp18[1] = 0x100;
        sp18[0] = 0x100;
        buildTransformMatrix(sp20, sp10, sp18, matrixAddr);
        temp_s1_2 = (*(s32 **)((s8 *)&gfxCursor + 0));
        (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (temp_s1_2 + 8);
        (*(s32 *)((s8 *)temp_s1_2 + 0)) = 0x01040040;
        temp_s0_2 = osVirtualToPhysical(matrixAddr);
        (*(s32 *)((s8 *)temp_s1_2 + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical((*(s32 *)((s8 *)&gfxCursor + 0x1C)))) + 0x01000000);
        { emitRacerDisplayList((rowIndex * 0x2C) + (u8 *)&raceEndPanelLeft, 3, 0); }
        temp_v1_2 = (*(s32 **)((s8 *)&gfxCursor + 0));
        (*(s32 **)((s8 *)&gfxCursor + 0)) = (void *) (temp_v1_2 + 8);
        { void *__fence_temp_v1_2; { __fence_temp_v1_2 = temp_v1_2; } (*(s32 *)((s8 *)__fence_temp_v1_2 + 0)) = 0xBD000000; }
        (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
        if ((D_80247A20 != 0) && ((u16) (rowIndex + 0x10000) < 2U))
        {
            drawHudSpriteById(0x12, (s16) (temp_s5 + 0x94), 0x90);
        }
        temp_s5 = rowIndex + 1;
        rowIndex = temp_s5;
    } while (temp_s5 != 5);
    return updateMenuTransition() & 0xFF;
}
