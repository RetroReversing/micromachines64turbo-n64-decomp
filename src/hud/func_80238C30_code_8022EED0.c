#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s16 getHudSlotValue(u8);
s32 setHudElementPos(s32 *, s16, s32);
s32 drawHudText(s32 *, s32 *, s32);
s32 pulseHudPanelTint(void *, s32);
s32 *getHudString(s32);
s32 setMenuHudPos(s32 *, s16, s32);
s32 drawMenuCursor(s32 *, u8 *, s32);
s32 drawPulsingHighlight(u8 *, u8, s32);
s32 sprintf();
extern s32 gameState;
extern s32 slotTable;
extern u8 D_800BBB6F[];
extern s32 D_800BBBB0;
extern s32 D_800BBBD0;
extern s32 D_800BBC08;
extern u8 D_800BBCB0;
extern u8 D_800BBCE8;
extern u8 D_800BBD20;
extern s32 D_800BBD58;
extern s32 D_800BBD90;
extern u8 D_800BBDC8;
extern u8 D_800BBE00;
extern s32 pakMenuState;
typedef struct 
{
  u8 unk0;
  u8 pad4[0x5];
  u8 unk6;
} Record_D_800BBF07;
extern Record_D_800BBF07 D_800BBF07;
extern s32 D_800BBF08;
extern s32 D_8022E5E0;
extern s32 D_8022E660;
extern s32 D_8022E664;
extern s32 D_8022E668;
extern s32 D_8022E670;
extern s32 D_8022E6B4;
extern s32 D_8022E6C0;
extern s32 D_8022E6D0;
extern s32 D_8022E6DC;
extern s32 D_8022E6EC;
extern s32 D_80247AC8;
extern s32 pakChannel;
typedef struct { u8 pad[0xa8]; struct { u8 b[0x510]; } r[1]; } func_80238C30_code_8022EED0_view1;
/* Draws the HUD menu page for the current page id: text labels, pulsing highlights and cursors for each menu option. */ void func_80238C30_code_8022EED0(void)
{
  u8 textBuf[0xC8];
  s32 *var_a0;
  s32 *var_a0_4;
  s32 *var_a1_2;
  s16 hudSlotValue;
  s32 menuRecord;
  s32 var_v0;
  s32 addend;
  u8 *temp_s2;
  u8 *var_a0_2;
  u8 *var_a0_3;
  u8 *var_a1;
  s32 pageId;
  void *temp_s0;
  menuRecord = (s32) &(((func_80238C30_code_8022EED0_view1 *) gameState)->r[*((s8 *) (((s8 *) (&D_800BBF08)) + 0))]);
  hudSlotValue = getHudSlotValue(*((u8 *) (((s8 *) (&D_800BBF08)) + 4)));
  if ((*((u8 *) (((s8 *) (&D_800BBF08)) + (-3)))) == 6)
  {
    pageId = *((u8 *) (((s8 *) (&D_800BBF08)) + (-4)));
    var_v0 = pageId < 0x11U;
  }
  else
    if ((*((u8 *) (((s8 *) (&pakMenuState)) + 0)) == 7))
  {
    pageId = *((u8 *) (((s8 *) (&pakMenuState)) + 1));
    var_v0 = pageId < 0x11U;
  }
  else
  {
    pageId = *((u8 *) (((s8 *) (&pakMenuState)) + 0));
    var_v0 = pageId < 0x11U;
  }
  switch (pageId)
  {
      case 0:

      case 8:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        drawHudText(getHudString(0xF6), &slotTable, 0x7FD);
        setMenuHudPos(&D_800BBD58, hudSlotValue, 0);
        setMenuHudPos(&D_800BBD90, hudSlotValue, 0);
        drawPulsingHighlight((&D_800BBF07.unk6) - 0x1B5, D_800BBF07.unk6, 0x1800);
        drawPulsingHighlight((&D_800BBF07.unk6) - 0x17D, D_800BBF07.unk6 == 0, 0x1800);
        drawMenuCursor(&D_80247AC8, (&D_800BBF07.unk6) - 0x1B5, 0x7FF);
        var_a0 = getHudString(0xF7);
        var_a1 = (&D_800BBF07.unk6) - 0x17D;
      drawMenuCursor(var_a0, var_a1, 0x7FF);

        return;

      case 9:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 0;
        sprintf(textBuf, &D_8022E5E0, pakChannel + 1);
        drawHudText(textBuf, D_800BBB6F - 0x1F, 0x7FD);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 1;
        setMenuHudPos(D_800BBB6F + 0x141, hudSlotValue, 0);
        setMenuHudPos(D_800BBB6F + 0x179, hudSlotValue, 0);
        setMenuHudPos(D_800BBB6F + 0x1B1, hudSlotValue, 0);
        drawPulsingHighlight(D_800BBB6F + 0x141, 0U, 0x1800);
        drawPulsingHighlight(D_800BBB6F + 0x179, 0U, 0x1800);
        drawPulsingHighlight(D_800BBB6F + 0x1B1, 0U, 0x1800);
        switch (*((s32 *) (((s8 *) D_800BBB6F) + 0x2C9)))
      {
    case 0:
        var_a0_2 = &D_800BBCB0;
        drawPulsingHighlight(var_a0_2, 1U, 0x1800);
        break;

    case 1:
        var_a0_2 = &D_800BBCE8;
        drawPulsingHighlight(var_a0_2, 1U, 0x1800);
        break;

    case 2:
        var_a0_2 = &D_800BBD20;
        drawPulsingHighlight(var_a0_2, 1U, 0x1800);
        break;

}

        drawMenuCursor(&D_8022E660, &D_800BBCB0, 0x7FF);
        drawMenuCursor(&D_8022E664, &D_800BBCE8, 0x7FF);
        var_a0 = &D_8022E668;
        var_a1 = &D_800BBD20;
        drawMenuCursor(var_a0, var_a1, 0x7FF);

        return;

      case 16:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 0;
        sprintf(textBuf, &D_8022E670);
        drawHudText(textBuf, D_800BBB6F - 0x1F, 0x7FD);
        *((s8 *) (((s8 *) D_800BBB6F) + 0)) = 1;
        setMenuHudPos(D_800BBB6F + 0x259, hudSlotValue, 0);
        setMenuHudPos(D_800BBB6F + 0x291, hudSlotValue, 0);
        drawPulsingHighlight(D_800BBB6F + 0x259, 0U, 0x1800);
        drawPulsingHighlight(D_800BBB6F + 0x291, 0U, 0x1800);
        switch (*((s32 *) (((s8 *) D_800BBB6F) + 0x2C9)))
      {
        case 0:
          var_a0_3 = &D_800BBDC8;
          block_26:
        drawPulsingHighlight(var_a0_3, 1U, 0x1800);

          break;

        case 1:
          var_a0_3 = &D_800BBE00;
          {
        drawPulsingHighlight(var_a0_3, 1U, 0x1800);break;}

      }

        drawMenuCursor(&D_8022E668, &D_800BBDC8, 0x7FF);
        var_a0 = &D_8022E6B4;
        var_a1 = &D_800BBE00;
        drawMenuCursor(var_a0, var_a1, 0x7FF);

        return;

      case 10:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a1_2 = &slotTable;
        var_a0_4 = getHudString(0x9B);
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 11:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a0_4 = &D_8022E6C0;
        var_a1_2 = &slotTable;
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 12:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a0_4 = &D_8022E6D0;
        var_a1_2 = &slotTable;
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 13:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a0_4 = &D_8022E6DC;
        var_a1_2 = &slotTable;
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 15:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a0_4 = &D_8022E6EC;
        var_a1_2 = &slotTable;
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 1:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        drawHudText(getHudString(0xB5), &slotTable, 0x7FD);
        setMenuHudPos(&D_800BBBD0, hudSlotValue, 0);
        setMenuHudPos(&D_800BBC08, hudSlotValue, 0);
        drawPulsingHighlight((&D_800BBF07.unk6) - 0x33D, D_800BBF07.unk6, 0x1800);
        drawPulsingHighlight((&D_800BBF07.unk6) - 0x305, D_800BBF07.unk6 == 0, 0x1800);
        drawMenuCursor(getHudString(2), (&D_800BBF07.unk6) - 0x33D, 0x7FF);
        var_a0 = getHudString(3);
        var_a1 = (&D_800BBF07.unk6) - 0x305;
        drawMenuCursor(var_a0, var_a1, 0x7FF);

        return;

      case 4:
        addend = *((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 0));
        var_v0 = addend * 5 + 0x2928;
        temp_s2 = var_v0 + gameState;
        setMenuHudPos((&D_800BBF07.unk0) - 0x2C7, hudSlotValue, 0);
        setMenuHudPos((&D_800BBF07.unk0) - 0x28F, hudSlotValue, 0);
        setHudElementPos((&D_800BBF07.unk0) - 0x3B7, hudSlotValue, 0);
        setHudElementPos((&D_800BBF07.unk0) - 0x397, hudSlotValue, 0);
        setHudElementPos((&D_800BBF07.unk0) - 0x377, hudSlotValue, 0);
        temp_s0 = (&D_800BBF07.unk0) + 6;
        drawPulsingHighlight(((&D_800BBF07.unk0) + 6) - 0x2CD, *((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 6)), 0x1800);
        drawPulsingHighlight(((&D_800BBF07.unk0) + 6) - 0x295, (*((u8 *) (((s8 *) (&D_800BBF07.unk0)) + 6))) == 0, 0x1800);
        pulseHudPanelTint(((&D_800BBF07.unk0) + 6) - 0x37D, 1);
        drawHudText(menuRecord + 1, (&D_800BBF07.unk0) - 0x377, 0x7FD);
        sprintf((&D_800BBF07.unk0) - 0xCB, getHudString(0x4D), (*temp_s2) + 1);
        drawHudText((&D_800BBF07.unk0) - 0xCB, ((&D_800BBF07.unk0) + 6) - 0x39D, 0x7FD);
        drawMenuCursor(getHudString(0xBA), (&D_800BBF07.unk0) - 0x2C7, 0x7FF);
        var_a0 = getHudString(0xDE);
        var_a1 = (&D_800BBF07.unk0) - 0x28F;
      {
        drawMenuCursor(var_a0, var_a1, 0x7FF);
        return;
      }

      case 3:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a1_2 = &slotTable;
        var_a0_4 = getHudString(0x4E);
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

      case 14:
        setHudElementPos(&slotTable, hudSlotValue, 0);
        var_a1_2 = &slotTable;
        var_a0_4 = getHudString(0xF8);
        drawHudText(var_a0_4, var_a1_2, 0x7FD);
        return;

    default: setHudElementPos(&slotTable, hudSlotValue, 0);
    setHudElementPos(&D_800BBBB0, hudSlotValue, 0);
    drawHudText(getHudString(0xB6), &slotTable, 0x7FD);
    var_a0_4 = menuRecord + 1;
    var_a1_2 = &D_800BBBB0;
    drawHudText(var_a0_4, var_a1_2, 0x7FD); break; }
}

