#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define sp38 work.trans
#define sp48 work.scale
#define sp50 work.rot
#define sp58 work.pos[0]
#define sp5A work.pos[1]
#define sp5C work.pos[2]
#define sp70 work.size
#define sp60 work.move
#define sp80 work.angles
#define sp88 work.matrix[0]
s32 buildTransformMatrix(s32 *, s16 *, s16 *, s32);
s32 playSfxAtPosition(s32, s32, s32, s32);
s32 emitObjectDisplayList(void *);
s32 setTransformSlotPose(s32, void *, void *, void *);
s32 buildRotationMatrix(s16 *, s32 *);
s32 copyVec3ToObject(s32 *, s32 *);
s32 scaleThreeVec3ByAxis(s32 *, s32 *);
s32 buildObjectMatrix(s32 *, s32);
s32 isMenuAnimRunning();
s16 getHudSlotValue(s32);
s32 startMenuAnim();
s32 setHudElementPos(void *, s16, s16);
s32 drawHudText(s32 *, void *, s32);
s32 *getRacerName(u8);
s32 sortRaceEntriesByOrderDesc();
s32 recordSlotHit(void *, s32);
s32 getHudString();
s32 setRaceHudPage(s32);
s32 refreshLocalRacerHudInfo();
s32 setRaceHudScreen(s32, s32, s32);
s32 updateRaceMenuChoice(s32);
s32 drawRaceRankPanel(s32, s16);
s32 advanceRaceHudPage();
s32 playHudTransitionSfx();
s32 osVirtualToPhysical(s32);
s32 sprintf(s32 *, s32, s32 *);
extern s32 gRaceObjectCount;
extern void *gameState;
extern s8 D_800AD1B0;
extern s32 gfxCursor;
extern void *volatile renderState;
extern s16 slotAssetIds[];
extern f64 D_800CE4B8;
extern f64 D_800CE4C0;
extern f64 D_800CE4C8;
extern f32 D_800CE4D0;
extern f32 D_800CE4D4;
extern f32 D_800CE4D8;
extern f64 D_800CE4E0;
extern f32 D_800CE4E8;
extern f32 D_800CE4EC;
extern s32 D_80108210;
extern void *raceHudBase;
extern u8 D_80125FEC;
extern s32 D_80126000;
extern s32 transformSlots;
extern s32 D_E00ED60;
extern s32 D_E00FBC0;
inline static char *inline_fn(int arg0)
{
  return ((char *) (&gfxCursor)) + arg0;
}

inline static s16 inline_fn2(u8 arg0)
{
  return getHudSlotValue(arg0);
}

/* Advances the race HUD panel state machine (menu animations, rank and position text, and the object display lists for the HUD panel) for one frame. */ void func_800FA810_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  struct 
  {
    u8 pad[0x18];
    s32 trans[4];
    s16 scale[4];
    s16 rot[4];
    s16 pos[4];
    s32 move[4];
    s32 size[4];
    s16 angles[4];
    s32 matrix[8];
  } work;
  s32 var_a1;
  f32 var_fs0;
  f32 var_fs1;
  s32 temp_s2;
  s16 temp_v0_4;
  s16 var_v0;
  s32 temp_a2_2;
  s32 temp_ft0;
  s32 temp_s0;
  s32 temp_s0_2;
  s32 temp_s0_3;
  s32 temp_s0_4;
  s32 temp_s0_5;
  s32 temp_s0_6;
  s32 temp_s3_2;
  s32 temp_s5;
  s32 temp_s5_2;
  s32 temp_s5_3;
  s32 temp_v0;
  s32 temp_v0_2;
  u8 temp_a2;
  s32 temp_v1_11;
  s32 temp_v1_17;
  u8 temp_v1_7;
  s32 temp_v1_8;
  u8 temp_v1_9;
  s32 var_a0_2;
  u8 var_a0_3;
  s32 var_s0;
  void *temp_s2_2;
  void *temp_s2_3;
  void *temp_s2_4;
  void *temp_s2_5;
  void *temp_s3;
  void *temp_s4;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v0_6;
  void *temp_v1;
  void *temp_v1_10;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *var_a0;
  {
    unsigned char *base = gameState;
    unsigned char *last;
    unsigned int mode;
    { s32 i = (*((u8 *) (((char *) base) + 0x298A))); u32 offset = ((i * 5) << 4) + i; offset = (offset << 4) + 0xA8; temp_s3 = (void *)((u32)offset + (u32)base); }
    last = base + ((gRaceObjectCount - 1) * 0x10);
    { s32 i = (*((u8 *) (((char *) last) + 0x298A))); u32 offset = ((i * 5) << 4) + i; offset = (offset << 4) + 0xA8; temp_s4 = (void *)((u32)offset + (u32)base); }
    mode = last[0x2989];
    temp_s2 = slotAssetIds[mode];
  }
  temp_v1_2 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (((char *) temp_v1_2) + 8);
  *((s32 *) (((char *) temp_v1_2) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_2) + 4)) = 0;
  temp_v1_3 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_3 + 8);
  *((s32 *) (((char *) temp_v1_3) + 0)) = 0xB7000000;
  *((s32 *) (((char *) temp_v1_3) + 4)) = 0x20000;
  temp_v1_4 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_4 + 8);
  *((s32 *) (((char *) temp_v1_4) + 0)) = 0xBC000002;
  *((s32 *) (((char *) temp_v1_4) + 4)) = 0x80000040;
  temp_v1_5 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_5 + 8);
  *((s32 *) (((char *) temp_v1_5) + 0)) = 0x03860010;
  *((s32 **) (((char *) temp_v1_5) + 4)) = &D_80108210;
  temp_v1_6 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_6 + 8);
  *((s32 *) (((char *) temp_v1_6) + 0)) = 0x03880010;
  *((s32 **) (((char *) temp_v1_6) + 4)) = (void *) (((char *) (&D_80108210)) - 8);
  temp_v1_7 = *((u8 *) (((char *) raceHudBase) + 0x5D6));
  switch (temp_v1_7)
  {
    case 0:
      D_80125FEC = 0;
      temp_s0 = getHudString(0x6A);
      sprintf(&D_80126000, temp_s0, getRacerName(0U));
      if ((!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5C8))) & 0xFF)) && (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0xFCD))) & 0xFF)))
    {
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 1U;
    }
      break;

    case 1:
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 2U;
      startMenuAnim(raceHudBase + 0x5CF, 1, 0xF, 0, -0xC8, 0x28, 1);
      startMenuAnim(raceHudBase + 0x56C, 2, 0xF, 0, 0xA0, 0, 1);
      break;
      block_33:
    startMenuAnim(var_a0, 2, 0xF, 0, -0xDC, 0x40, 1);

      break;
      block_34:
    startMenuAnim(var_a0, var_a1, 0xF, 0, 0, 0xA0, 1);

      break;

    case 2:
      D_80125FEC = 0;
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CF))) & 0xFF))
    {
      if ((*((u8 *) (((char *) raceHudBase) + 0x5D7))) == (gRaceObjectCount - 1))
      {
        temp_v0 = temp_s2 * 0xC;
        if (((u8) (*((u8 *) (((char *) (temp_s3 + temp_v0)) + 0x39A)))) >= ((u8) (*((u8 *) (((char *) (temp_s4 + temp_v0)) + 0x39A)))))
        {
          *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 5U;
          startMenuAnim(raceHudBase + 0x5CA, 2, 0xF, 0, -0xC8, 0x3C, 1);
          startMenuAnim(raceHudBase + 0x5CB, 3, 7, 7, 0x155, -0x2AA, 1);
          startMenuAnim(raceHudBase + 0x5CC, 3, 7, 7, 0x1C7, 0, 1);
          startMenuAnim(raceHudBase + 0x5CD, 3, 7, 7, 0, 0x1C7, 1);
        }
        else
        {
          if ((*((u8 *) (((char *) raceHudBase) + 0x5D7))) == (gRaceObjectCount - 1))
          {
            temp_v0_2 = temp_s2 * 0xC;
            var_s0 = *((u8 *) (((char *) (temp_s3 + temp_v0_2)) + 0x39A));
            if (((s32) var_s0) < ((s32) (*((u8 *) (((char *) (temp_s4 + temp_v0_2)) + 0x39A)))))
            {
              do
              {
                recordSlotHit(temp_s3, temp_s2);
                var_s0 += 1;
              }
              while (((s32) var_s0) < ((s32) (*((u8 *) (((char *) (temp_s4 - (-(temp_s2 * 0xC)))) + 0x39A)))));
            }
          }
          goto block_14;
        }
      }
      else
      {
        block_14:
        *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 3U;

        startMenuAnim(raceHudBase + 0x5C8, 1, 0x15, 0, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x5D1, 0, 7, 0xF, -0x2AA, -0x155, 1);
        startMenuAnim(raceHudBase + 0x5D2, 0, 7, 0xF, 0, 0, 1);
        startMenuAnim(raceHudBase + 0x5D3, 0, 7, 0xF, 0x1C7, 0xE3, 1);
        startMenuAnim(raceHudBase + 0x5CE, 2, 0xF, 7, -0x55, 0x96, 1);
        startMenuAnim(raceHudBase + 0x5CF, 2, 7, 7, 0x28, -0x6E, 1);
        startMenuAnim(raceHudBase + 0x5D0, 2, 0xF, 7, 0x4B0, 0xBB8, 1);
        playHudTransitionSfx();
      }
      if ((*((u8 *) (((char *) raceHudBase) + 0x5D7))) == (gRaceObjectCount - 1))
      {
        temp_v0_3 = temp_s4 + (temp_s2 * 0xC);
        *((s8 *) (((char *) temp_v0_3) + 0x39A)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x39B)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x39C)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x39D)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x39E)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x39F)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A0)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A1)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A2)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A3)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A4)) = 0;
        *((s8 *) (((char *) temp_v0_3) + 0x3A5)) = 0;
      }
    }
      break;

    case 3:
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CF))) & 0xFF))
    {
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 4U;
      startMenuAnim(raceHudBase + 0x5CF, 3, 6, 1, -0x6E, 0x64, 1);
      startMenuAnim(raceHudBase + 0x56C, 3, 0xF, 0, 0, 0xA0, 1);
    }
      break;

    case 4:
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5C8))) & 0xFF))
    {
      advanceRaceHudPage();
    }
      break;

    case 5:
      D_80125FEC = 0;
      if ((((!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CA))) & 0xFF)) && (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CB))) & 0xFF))) && (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CC))) & 0xFF))) && (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CD))) & 0xFF)))
    {
      playSfxAtPosition(0x3E, 0, 0x7F, 0);
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 6U;
      *((s16 *) (((char *) raceHudBase) + 0x5D4)) = 0x10;
    }
      break;

    case 6:
      D_80125FEC = 1;
      temp_v0_4 = *((s16 *) (((char *) raceHudBase) + 0x5D4));
      if (temp_v0_4 > 0)
    {
      *((s16 *) (((char *) raceHudBase) + 0x5D4)) = (s16) (temp_v0_4 - 1);
    }
    else
    {
      startMenuAnim(raceHudBase + 0x5CA, 3, 0xF, 0, -0x5C, -0xC8, 1);
      startMenuAnim(raceHudBase + 0x5CE, 3, 0xF, 0, -0x55, -0xFA, 1);
      startMenuAnim(raceHudBase + 0x5CF, 3, 0xF, 0, 0x28, 0x28, 1);
      startMenuAnim(raceHudBase + 0x5D0, 3, 0xF, 0, 0x4B0, 0x4B0, 1);
      startMenuAnim(raceHudBase + 0x56C, 3, 0xF, 0, 0, 0xA0, 1);
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 7U;
    }
      break;

    case 7:
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5CA))) & 0xFF))
    {
      advanceRaceHudPage();
    }
      break;

    case 8:
      if (!(isMenuAnimRunning(*((u8 *) (((char *) raceHudBase) + 0x5C8))) & 0xFF))
    {
      *((u8 *) (((char *) raceHudBase) + 0x5D6)) = 9U;
      sortRaceEntriesByOrderDesc();
      refreshLocalRacerHudInfo();
      setRaceHudPage(3);
      startMenuAnim(raceHudBase + 0xFCC, 2, 0xF, 0x5A, 0x140, 0, 1);
      startMenuAnim(raceHudBase + 0xFCD, 2, 0xF, 0, -0xDC, 0x40, 1);
    }
      break;

  }

  temp_v1_8 = *((u8 *) (((char *) raceHudBase) + 0x5D6));
  switch (temp_v1_8)
  {
    case 0:

    case 8:

    case 9:
      drawRaceRankPanel(arg0, arg1);
      break;

  }

  temp_s0_2 = getHudString(0x6A);
  sprintf(raceHudBase + 6, temp_s0_2, getRacerName(0U));
  setHudElementPos(raceHudBase + 0x1AC, arg2, 0);
  drawHudText(&D_80126000, raceHudBase + 0x1AC, 0);
  temp_v1_8 = *((u8 *) (((char *) raceHudBase) + 0x5D6));
  if (((s32) temp_v1_8) < 8)
  {
    if (((s32) temp_v1_8) >= 2)
    {
      switch ((s32) temp_v1_8)
      {
        case 2:
        {
          s16 value = getHudSlotValue(((u8 *) raceHudBase)[0x5CF]);
          u8 *hud = raceHudBase;
          hud += hud[0x5D7] * 8;
          *((s16 *) (hud + 0x570)) = value;
        }
          break;

        case 3:

        case 4:
          *((s16 *) (((char *) (raceHudBase - (-((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 8)))) + 0x58E)) = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5D1)));
          *((s16 *) (((char *) (raceHudBase - (-((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 8)))) + 0x590)) = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5D2)));
          *((s16 *) (((char *) (raceHudBase - (-((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 8)))) + 0x592)) = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5D3)));
          var_a0_2 = *((u8 *) (((char *) raceHudBase) + 0x5CE));
          goto read_ce;

        case 7:
          var_a0_2 = *((u8 *) (((char *) raceHudBase) + 0x5CE));
          read_ce:
        *((s16 *) (((char *) (raceHudBase - (-((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 8)))) + 0x56E)) = getHudSlotValue(var_a0_2);

          *((s16 *) (((char *) (raceHudBase - (-((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 8)))) + 0x570)) = inline_fn2(*((u8 *) (((char *) raceHudBase) + 0x5CF)));
        {
          s16 v = getHudSlotValue(((u8 *) raceHudBase)[0x5D0]);
          u8 *hud = raceHudBase;
          hud += hud[0x5D7] * 8;
          *((s16 *) (hud + 0x572)) = v;
        }
          break;

      }

      setHudElementPos(raceHudBase + 0x54C, 0, getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x56C))));
      drawHudText(getRacerName(*((u8 *) (((char *) raceHudBase) + 0x5D7))), raceHudBase + 0x54C, 0);
      { char *hud = raceHudBase; hud += ((u8 *)hud)[0x5D7] * 8; var_fs1 = (f32)*(s16 *)(hud + 0x56E); }
      if (var_fs1 < 0.0f)
      {
        var_fs1 = 0.0f;
      }
      var_fs0 = (f32) ((D_800CE4C0 - (((f64) var_fs1) / D_800CE4B8)) + D_800CE4C8);
      if (((f64) var_fs0) < D_800CE4C8)
      {
        var_fs0 = D_800CE4D0;
      }
      if (D_800CE4D4 < var_fs0)
      {
        var_fs0 = D_800CE4D4;
      }
      { char *state = renderState;
      temp_s5 = *((s32 *) (((char *) state) + 0x11308));
      *((s32 *) (((char *) state) + 0x11308)) = (s32) (temp_s5 + 0x40);
      }
      sp38[1] = 0;
      sp38[0] = 0;
      sp38[2] = 0;
      sp50[0] = 0;
      sp50[1] = -0x8000;
      sp50[2] = 0;
      temp_ft0 = (s32) ((-var_fs0) * D_800CE4D8);
      sp48[0] = (s16) temp_ft0;
      sp48[1] = (s16) temp_ft0;
      sp48[2] = (s16) ((s32) (var_fs0 * D_800CE4D8));
      buildTransformMatrix(sp38, sp50, sp48, temp_s5);
      temp_s2_2 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_s2_2 + 8);
      *((s32 *) (((char *) temp_s2_2) + 0)) = 0x01040040;
      temp_s0_3 = osVirtualToPhysical(temp_s5);
      *((s32 *) (((char *) temp_s2_2) + 4)) = (s32) ((temp_s0_3 - osVirtualToPhysical(*((s32 *) inline_fn(0x1C)))) + 0x01000000);
      {
        f32 ratio = (f32) (D_800CE4E0 / ((f64) var_fs0));
        {
          char *base = raceHudBase;
          temp_v0_5 = base + (base[0x5D7] * 8);
        }
        *((s16 *) (((char *) temp_v0_5) + 0x56E)) = (s16) ((s32) (((f32) (*((s16 *) (((char *) temp_v0_5) + 0x56E)))) * ratio));
      }
      { char *hud = raceHudBase; hud += ((u8 *)hud)[0x5D7] * 8;
      { f32 threshold = D_800CE4E8; *(s16 *)(hud + 0x572) = 0;
      if ((var_fs1 < threshold) && (D_80125FEC == 0)) {
        temp_a2 = *((u8 *) (((char *) raceHudBase) + 0x5D7));
        ;
        setTransformSlotPose(*((s32 *) (((char *) ((temp_a2 * 4) + raceHudBase)) + 0x5B0)), ((temp_a2 * 8) + 0x56E) + raceHudBase, ((temp_a2 * 8) + 0x58E) + raceHudBase, raceHudBase);
        {
          char *hud = raceHudBase;
          u8 index = hud[0x5D7];
          s32 object = *((s32 *) ((hud + (index * 4)) + 0x5B0));
          char *entry = ((char *) (&transformSlots)) + (object * 0x54);
          sp70[0] = 0xCCC;
          sp70[1] = 0xCCC;
          sp70[2] = 0xCCC;
          scaleThreeVec3ByAxis((s32 *) entry, sp70);
        }
        emitObjectDisplayList(((*((s32 *) (((char *) (((*((u8 *) (((char *) raceHudBase) + 0x5D7))) * 4) + raceHudBase)) + 0x5B0))) * 0x54) + ((char *) (&transformSlots)));
      } } }
      temp_v1_10 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_v1_10 + 8);
      *((s32 *) (((char *) temp_v1_10) + 0)) = 0xBD000000;
      *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
    }
  }
  temp_v1_11 = *((u8 *) (((char *) raceHudBase) + 0x5D6));
  if (((s32) temp_v1_11) < 8)
  {
    if (((s32) temp_v1_11) >= 5)
    {
      sp80[0] = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5CB)));
      sp80[1] = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5CC)));
      sp80[2] = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5CD)));
      sp5C = 0x1F4;
      if ((*((u8 *) (((char *) raceHudBase) + 0x5D6))) == 7)
      {
        sp58 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5CA)));
        sp5A = 0x3C;
      }
      else
      {
        sp58 = -0x5C;
        var_v0 = getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5CA)));
        sp5A = var_v0;
      }
      { char *state = renderState;
      temp_s3_2 = *((volatile s32 *) (state + 0x11308));
      *((volatile s32 *) (state + 0x11308)) = temp_s3_2 + 0x40;
      }
      {
        char *state = renderState;
        temp_s5 = *((volatile s32 *) (state + 0x11308));
        *((volatile s32 *) (state + 0x11308)) = temp_s5 + 0x40;
      }
      sp38[0] = -0x320000;
      sp38[1] = 0;
      sp38[2] = 0x012C0000;
      sp50[0] = 0;
      sp50[1] = 0;
      sp50[2] = 0;
      sp48[0] = 0x100;
      sp48[1] = -0x100;
      sp48[2] = -0x100;
      buildTransformMatrix(sp38, sp50, sp48, temp_s3_2);
      sp60[0] = *((const s16 *) (&sp58));
      sp60[1] = *((const s16 *) (&sp5A));
      sp60[2] = 0;
      buildRotationMatrix(sp80, &sp88);
      copyVec3ToObject(&sp88, sp60);
      sp70[0] = 0x1400;
      sp70[1] = 0x1000;
      sp70[2] = 0x1000;
      scaleThreeVec3ByAxis(&sp88, sp70);
      buildObjectMatrix(&sp88, temp_s5);
      temp_s2_3 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_s2_3 + 8);
      *((s32 *) (((char *) temp_s2_3) + 0)) = 0x01040040;
      temp_s0_4 = osVirtualToPhysical(temp_s3_2);
      *((s32 *) (((char *) temp_s2_3) + 4)) = (s32) ((temp_s0_4 - osVirtualToPhysical(*((s32 *) inline_fn(0x1C)))) + 0x01000000);
      temp_s2_4 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_s2_4 + 8);
      *((s32 *) (((char *) temp_s2_4) + 0)) = 0x01040040;
      temp_s0_5 = osVirtualToPhysical(temp_s5);
      *((s32 *) (((char *) temp_s2_4) + 4)) = (s32) ((temp_s0_5 - osVirtualToPhysical(*((s32 *) inline_fn(0x1C)))) + 0x01000000);
      temp_v1_12 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_v1_12 + 8);
      *((s32 *) (((char *) temp_v1_12) + 0)) = 0x06000000;
      *((s32 **) (((char *) temp_v1_12) + 4)) = &D_E00FBC0;
      temp_v1_13 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_v1_13 + 8);
      *((s32 *) (((char *) temp_v1_13) + 0)) = 0xBD000000;
      *((s32 *) (((char *) temp_v1_13) + 4)) = 0;
      temp_v0_6 = *((s32 **) inline_fn(0));
      *((s32 **) inline_fn(0)) = (void *) (temp_v0_6 + 8);
      *((s32 *) (((char *) temp_v0_6) + 0)) = 0xBD000000;
      *((s32 *) (((char *) temp_v0_6) + 4)) = 0;
    }
  }
  temp_v1_14 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_14 + 8);
  *((s32 *) (((char *) temp_v1_14) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_14) + 4)) = 0;
  temp_v1_15 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_15 + 8);
  *((s32 *) (((char *) temp_v1_15) + 0)) = 0xB6000000;
  *((s32 *) (((char *) temp_v1_15) + 4)) = 0x20000;
  temp_v1_16 = *((s32 **) inline_fn(0));
  *((s32 **) inline_fn(0)) = (void *) (temp_v1_16 + 8);
  *((s32 *) (((char *) temp_v1_16) + 0)) = 0xBD000000;
  *((s32 *) (((char *) temp_v1_16) + 4)) = 0;
  if ((*((u8 *) (((char *) raceHudBase) + 0x5D6))) != 9)
  {
    sp58 = 0x5A;
    sp5A = -0xF;
    sp5C = 0xBB8;
    sp80[0] = 0xB6;
    sp80[1] = -0xEE;
    sp80[2] = 0;
    temp_v1_17 = *((u8 *) (((char *) raceHudBase) + 0x5D6));
    if (((s32) temp_v1_17) >= 5)
    {
      goto move_x;
    }
    if (temp_v1_17 == 0)
    {
      goto move_x;
    }
    sp5A = ((u16) sp5A) + getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5C8)));
    goto done_move;
    move_x:
    sp58 = ((u16) sp58) + getHudSlotValue(*((u8 *) (((char *) raceHudBase) + 0x5C8)));

    done_move:
    ;

    ;
    ;
    ;
    ;
    ;
    { char *state = renderState;
    temp_s5 = *((s32 *) (((char *) state) + 0x11308));
    *((s32 *) (((char *) state) + 0x11308)) = (s32) (temp_s5 + 0x40);
    }
    temp_s5_3 = temp_s5;
    sp38[0] = (s32) (((f32) (*((const s16 *) (&sp58)))) * D_800CE4EC);
    sp38[1] = (s32) (((f32) (*((const s16 *) (&sp5A)))) * D_800CE4EC);
    sp38[2] = 0xFF060000;
    sp50[0] = 0;
    sp50[1] = 0;
    sp50[2] = 0;
    sp48[0] = 0x100;
    sp48[1] = -0x100;
    sp48[2] = -0x100;
    buildTransformMatrix(sp38, sp50, sp48, temp_s5_3);
    temp_s2_5 = *((s32 **) inline_fn(0));
    *((s32 **) inline_fn(0)) = (void *) (temp_s2_5 + 8);
    *((s32 *) (((char *) temp_s2_5) + 0)) = 0x01040040;
    temp_s0_6 = osVirtualToPhysical(temp_s5_3);
    *((s32 *) (((char *) temp_s2_5) + 4)) = (s32) ((temp_s0_6 - osVirtualToPhysical(*((s32 *) inline_fn(0x1C)))) + 0x01000000);
    temp_v1_18 = *((s32 **) inline_fn(0));
    *((s32 **) inline_fn(0)) = (void *) (temp_v1_18 + 8);
    *((s32 *) (((char *) temp_v1_18) + 0)) = 0x06000000;
    *((s32 **) (((char *) temp_v1_18) + 4)) = &D_E00ED60;
    temp_v1_19 = *((s32 **) inline_fn(0));
    *((s32 **) inline_fn(0)) = (void *) (temp_v1_19 + 8);
    *((s32 *) (((char *) temp_v1_19) + 0)) = 0xBD000000;
    *((s32 *) (((char *) temp_v1_19) + 4)) = 0;
  }
  if (updateRaceMenuChoice(0) & 0xFF)
  {
    D_800AD1B0 = 1;
    setRaceHudScreen(0xC, 1, 0);
    startMenuAnim(raceHudBase + 0xFCD, 3, 0xF, 0, 0x40, -0xDC, 1);
    startMenuAnim(raceHudBase + 0x5C8, 3, 0xF, 0, 0, 0x2BC, 1);
    startMenuAnim(raceHudBase + 0x5C9, 3, 0xF, 0, 0, 0x1000, 1);
  }
}


