#include "decompdecomp_sync_0d70065572118eecd75d.h"
#line 1 "func.c"
extern int renderState;
s32 buildTransformMatrix();
s32 emitObjectDisplayList();
s32 setTransformSlotPose();
s32 isMenuAnimRunning();
s16 getHudSlotValue();
s32 startMenuAnim();
s32 initHudPanel();
s32 drawHudText();
s32 getPadPressedBits();
s32 getHudString();
s32 drawHudTiledSpriteById();
s32 updateBlinkPhase();
s32 resetRaceHudState();
s32 drawRotatingHudRing();
s32 osVirtualToPhysical();
s32 sprintf();
extern char gfxCursor[];
extern f64 D_800CE420;
extern f32 D_800CE428;
extern f32 D_800CE42C;
extern f64 D_800CE430;
extern f32 D_800CE438;
extern char D_80108210[];
extern void *raceHudBase;
extern f32 D_80125FE4;
extern char transformSlots[];
/* Steps the race-finish HUD state machine (stored at raceHudBase+0x977), then draws the rotating ring and its display list while the state needs them. */ void func_800F9708_code_800F784C(void)
{
  volatile s32 sp20[3];
  s16 sp30[3];
  s32 sp38[3];
  s16 sp48[3];
  s16 sp50[3];
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 var_fv1;
  s32 temp_fv1;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_v1;
  u8 temp_v1_2;
  void *temp_s2;
  void *temp_v0;
  void *temp_v1_10;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  s32 temp;
  s8 *base;
  temp_v1 = *((u8 *) (((s8 *) raceHudBase) + 0x977));
  switch (temp_v1) {
    case 1:
      if (isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x97A))) & 0xFF)
      {
        *((s32 *) (((s8 *) raceHudBase) + 0x950)) = (s32) getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x97A)));
      }
      else
      {
        resetRaceHudState();
        startMenuAnim(raceHudBase + 0x97B, 0, 0xF, 0, 0x190, 0x1F4, 1);
        *((u8 *) (((s8 *) raceHudBase) + 0x977)) = 2U;
      }
      break;
    case 2:
      if (isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x97B))) & 0xFF)
      {
        *((s32 *) (((s8 *) raceHudBase) + 0xCC)) = (s32) getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x97B)));
        temp_fv0_2 = (f32) (((f64) D_80125FE4) + D_800CE420);
        D_80125FE4 = temp_fv0_2;
        if (temp_fv0_2 > D_800CE428)
        {
          D_80125FE4 = D_800CE428;
        }
      }
      else
      {
        initHudPanel(raceHudBase + 0x954, 1, 1, 1, -0xA0, 0x38, 0x140, 0xC);
        *((u8 *) (((s8 *) raceHudBase) + 0x977)) = 3U;
        D_80125FE4 = D_800CE42C;
      }
      break;
    case 3:
      if (getPadPressedBits() & 0x9000)
      {
        *((u8 *) (((s8 *) raceHudBase) + 0x977)) = 4U;
        startMenuAnim(raceHudBase + 0x97A, 0, 0xF, 0, 0x3E8, 0x4E20, 1);
        startMenuAnim(raceHudBase + 0x97B, 0, 0xF, 0, 0x1F4, 0x190, 1);
      }
      sprintf(raceHudBase + 6, getHudString(0x36), *((u8 *) (((s8 *) raceHudBase) + 0x975)));
      drawHudText(raceHudBase + 6, raceHudBase + 0x954, 0);
      D_80125FE4 = D_800CE42C;
      break;
    case 4:
      if ((isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x97A))) & 0xFF) || (isMenuAnimRunning(*((u8 *) (((s8 *) raceHudBase) + 0x97B))) & 0xFF))
      {
        *((s32 *) (((s8 *) raceHudBase) + 0xCC)) = (s32) getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x97B)));
        *((s32 *) (((s8 *) raceHudBase) + 0x950)) = (s32) getHudSlotValue(*((u8 *) (((s8 *) raceHudBase) + 0x97A)));
        temp_fv0 = (f32) (((f64) D_80125FE4) - D_800CE430);
        D_80125FE4 = temp_fv0;
        if (temp_fv0 < 0.0f)
        {
          D_80125FE4 = 0.0f;
        }
      }
      else
      {
        *((u8 *) (((s8 *) raceHudBase) + 0x977)) = 5U;
        D_80125FE4 = 0.0f;
      }
      break;
  }
  temp_v1_2 = *((u8 *) (((s8 *) raceHudBase) + 0x977));
  if ((((u32) (temp_v1_2 - 1)) < 2U) || (((u32) (temp_v1_2 - 3)) < 2U))
  {
    drawRotatingHudRing(*((s16 *) (((s8 *) raceHudBase) + 0x94C)), *((s32 *) (((s8 *) raceHudBase) + 0x950)));
    *((u16 *) (((s8 *) raceHudBase) + 0xC0)) += 0x16;
    *((s16 *) (((s8 *) raceHudBase) + 0x94C)) = (s16) (((u16) (*((s16 *) (((s8 *) raceHudBase) + 0x94C)))) - 1);
  }
  temp = *((volatile u8 *) (((s8 *) raceHudBase) + 0x977));
  if ((((u32) (((u8) temp) - 2)) < 2U) || ((*((u8 *) (((s8 *) raceHudBase) + 0x977))) == 4))
  {
    temp_s0 = *((s32 *) (((s8 *) renderState) + 0x11308));
    *((s32 *) (((s8 *) renderState) + 0x11308)) = (s32) (temp_s0 + 0x40);
    sp48[0] = 0;
    sp48[1] = 0;
    sp48[2] = 0;
    sp38[0] = 0;
    sp38[1] = 0;
    sp38[2] = 0;
    sp50[0] = (s16) ((s32) (D_80125FE4 * D_800CE438));
    temp_fv1 = (s32) ((-D_80125FE4) * D_800CE438);
    sp50[1] = (s16) temp_fv1;
    sp50[2] = (s16) temp_fv1;
    buildTransformMatrix(sp38, sp48, sp50, temp_s0);
    temp_s2 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_s2 + 8);
    *((s32 *) (((s8 *) temp_s2) + 0)) = 0x01040040;
    temp_s0_2 = osVirtualToPhysical(temp_s0);
    *((s32 *) (((s8 *) temp_s2) + 4)) = (s32) ((temp_s0_2 - osVirtualToPhysical(*(s32 *)((s8 *)gfxCursor + 0x1C))) + 0x01000000);
    base = (s8 *) raceHudBase;
    sp30[0] = *((u16 *) (base + 0xC6));
    sp30[1] = *((u16 *) (base + 0xCA));
    sp30[2] = -0x1F4;
    sp20[0] = *((s16 *) (base + 0xBC));
    sp20[1] = *((s16 *) (base + 0xBE));
    sp20[2] = *((s16 *) (base + 0xC0));
    temp_v1_3 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_3 + 8);
    *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0;
    temp_v1_4 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_4 + 8);
    *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xB6000000;
    *((s32 *) (((s8 *) temp_v1_4) + 4)) = -1;
    temp_v1_5 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_5 + 8);
    *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xBA001301;
    *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x80000;
    temp_v1_6 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_6 + 8);
    *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xB7000000;
    *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0x20205;
    temp_v1_7 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_7 + 8);
    *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xB900031D;
    *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0x552078;
    temp_v1_8 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_8 + 8);
    *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xBC000002;
    *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0x80000040;
    temp_v1_9 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_9 + 8);
    *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0x03860010;
    *((s32 *) (((s8 *) temp_v1_9) + 4)) = D_80108210;
    temp_v1_10 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_10 + 8);
    *((s32 *) (((s8 *) temp_v1_10) + 0)) = 0x03880010;
    *((s32 *) (((s8 *) temp_v1_10) + 4)) = (void *) (D_80108210 - 8);
    setTransformSlotPose(*((s32 *) (base + 0xD4)), sp30, base + 0xBC);
    emitObjectDisplayList(((*((s32 *) (((s8 *) raceHudBase) + 0xD4))) * 0x54) + transformSlots);
    temp_v0 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v0 + 8);
    *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE7000000;
    *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
    temp_v1_11 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_11 + 8);
    *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xB6000000;
    *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0x20000;
    temp_v1_12 = *((s32 **) (((s8 *) gfxCursor) + 0));
    *((s32 **) (((s8 *) gfxCursor) + 0)) = (void *) (temp_v1_12 + 8);
    *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xBD000000;
    *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0;
  }
  if ((updateBlinkPhase() != 0) && ((*((u8 *) (((s8 *) raceHudBase) + 0x977))) == 3))
  {
    drawHudTiledSpriteById(0xF, 0x41, 0x2D);
  }
}

