#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s16 getHudSlotValue(u8);
extern void setHudElementPos(void *, s16, s16);
extern void drawHudText(u8 *, void *, s32);
extern void pulseHudEntryTint(void *, s32);
extern void *getHudString(s16);
extern s32 sprintf();
extern void *gameState;
extern u8 selectGridPanels[];
extern u8 selectHeaderPanel;
extern u8 selectFooterPanel;
extern u8 D_800BC350;
extern u8 nameEntryBuffer;
extern u8 D_800BC427;
extern u8 D_800BC42A;
extern u8 D_800BC42B[];
extern s16 gRacerNameBank;
extern s32 D_8022E7EC;
extern s32 D_8022E7F4;
extern s32 D_8022E7F8;
extern s32 D_80247AE4;
extern s32 D_80247B48;
inline static int inline_fn()
{
  return 0x20;
}

/* Draws the 40-row HUD entry list (highlighting the row whose index is arg0), then the rotating header line and the footer text. Called from updateTwoDigitEntry. */ void func_8023A608_code_8022EED0(s32 arg0)
{
  s32 i;
  s16 temp_s4;
  s32 n;
  u8 *p;
  u8 *dst;
  u8 *src;
  u8 *c427;
  u8 *c42a;
  temp_s4 = getHudSlotValue(D_800BC42B[0]);
  i = 0;
  D_800BC42B[-0xDA] = 0;
  dst = &D_800BC350;
  src = selectGridPanels;
  do
  {
    *dst = *(((u8 *) (&D_80247AE4)) + i);
    p = (u8 *) (((i << 3) << 2) + ((u32) src));
    pulseHudEntryTint(p, i == arg0);
    setHudElementPos(p, temp_s4, 0);
    drawHudText(dst, p, 0);
    i += 1;
  }
  while (i < 0x28);
  D_80247B48 = (D_80247B48 + 1) % 15;
  if (D_80247B48 < 10)
  {
    {u8 *start = &nameEntryBuffer; u8 *q; c427 = &nameEntryBuffer + 0xF; q = c427 - 0xD7; if (*c427 != 0) { sprintf(q,&D_8022E7EC,&nameEntryBuffer); } else { sprintf(&D_800BC350,&D_8022E7F4); } }
  }
  else
  {
    sprintf(&D_800BC350, &D_8022E7F8, &nameEntryBuffer);
  }
  c42a = &D_800BC42A;
  if ((*c42a) == 2)
  {
    setHudElementPos(c42a - 0x826, temp_s4, 0);
  }
  n = 8;
  if (gRacerNameBank == 1)
  {
    n = 0x10;
  }
  setHudElementPos(&selectHeaderPanel, temp_s4 + n, 0);
  setHudElementPos(&selectFooterPanel, temp_s4, 0);
  drawHudText(getHudString(0x96), &selectHeaderPanel, 0);
  drawHudText(&D_800BC350, (&D_800BC350) - 0x20, 0);
  {
    u8 *last = &D_800BC427;
    if ((*last) == 0)
    {
      sprintf(&D_800BC427 - 0xD7, &D_8022E7F8, (((*((u8 *) (((u8 *) gameState) + 0x84))) * 0x510) + ((u8 *) gameState)) - 0x467);
      {
        u8 *q = last - 0xD7;
        u8 *r = q - inline_fn();
        if (q) drawHudText(q, r, 0);
        else drawHudText(q, r, 0);
      }
    }
  }
}


