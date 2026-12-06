s32 drawHudText(void *, void *, s32);
s32 func_800591A0(s32, void *);
void *getHudString(s32);
s32 updateBlinkPhase();
s32 func_800F5750_code_800F4F08(s32 *, s32 *);
s32 func_800F5A64_code_800F4F08(s32 *);
s32 func_800F784C_code_800F784C(s32, s32, s32);
s32 func_800F7B2C_code_800F784C();
s32 func_800F7BAC_code_800F784C();
s32 func_800F844C_code_800F784C(s32);
s32 func_800F87FC_code_800F784C(s32, s16);
extern u8 cheatPending0;
extern u8 cheatPending2;
extern u8 cheatPending5;
extern void *gameState;
extern void *raceHudBase;
extern u8 D_8010824C;

void func_800FCC34_code_800F784C(s32 arg0, s16 arg1)
{
  s32 sp10;
  s32 sp14;
  s32 sp18;
  s32 var_a0;
  s32 temp_v1;
  u8 var_v1;
  var_v1 = 0;
  if (((cheatPending2 != 0) || (cheatPending0 != 0)) || (cheatPending5 != 0))
  {
    var_v1 = 1;
  }
  D_8010824C = var_v1;
  func_800F5750_code_800F4F08(&sp10, &sp14);
  func_800F87FC_code_800F784C(arg0, arg1);
  func_800591A0(sp14, raceHudBase + 6);
  drawHudText(getHudString(0x41), raceHudBase + 0x30C, 0);
  drawHudText(raceHudBase + 6, raceHudBase + 0x40C, 0);
  func_800591A0(sp10, raceHudBase + 6);
  drawHudText(getHudString(0x42), raceHudBase + 0x32C, 0);
  if ((sp10 >= sp14) || (updateBlinkPhase() != 0))
  {
    drawHudText(raceHudBase + 6, raceHudBase + 0x42C, 0);
  }
  if (D_8010824C != 0)
  {
    var_a0 = 0x6C;
    if (updateBlinkPhase() != 0)
    {
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
      drawHudText(getHudString(var_a0), raceHudBase + 0x18C, 0);
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
    }
  }
  else
    if ((sp10 < sp14) && (sp10 <= 0x7FFFFFFE))
  {
    var_a0 = 6;
    if (updateBlinkPhase() != 0)
    {
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 0;
      drawHudText(getHudString(var_a0), raceHudBase + 0x18C, 0);
      *((s8 *) (((s8 *) raceHudBase) + 0x1AB)) = 1;
    }
  }
  else
  {
    drawHudText(getHudString(7), raceHudBase + 0x18C, 0);
  }
  if (func_800F844C_code_800F784C(0) & 0xFF)
  {
    temp_v1 = *((u8 *) (((s8 *) gameState) + 0x70));
    switch (temp_v1) {
    case 3:
    case 0xB:
      func_800F784C_code_800F784C(0xB, 1, 1);
      break;
    case 2:
      if (func_800F5A64_code_800F4F08(&sp18) & 0xFF) {
        func_800F7B2C_code_800F784C();
      } else {
        func_800F7BAC_code_800F784C();
      }
      break;
    }
  }
}
