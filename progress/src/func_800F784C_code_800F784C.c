s32 func_8003155C(s32);
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32);
s32 startMenuTransition(s32, s32);
s32 getHudString(s32);
s32 func_800F6594_code_800F4F08(void);
s32 func_800FED24_code_800F784C(s32, s32);
s32 func_800FEEAC_code_800F784C();
extern u8 D_8009328E;
extern s32 D_800939C4;
extern s32 D_800939E4;
extern void *gameState;
extern void *raceHudBase;
extern s16 D_8010824A;
extern s8 D_80108338;
void func_800F784C_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  u32 temp_a0;
  s32 temp_v1;
  D_80108338 = 0;
  *((u8 *) (((s8 *) raceHudBase) + 0xFF4)) = (u8) (*((u8 *) (((s8 *) raceHudBase) + 0xFF5)));
  *((u8 *) (((s8 *) raceHudBase) + 0xFF5)) = 2U;
  *((s8 *) (((s8 *) raceHudBase) + 0xFF6)) = arg0;
  *((s8 *) (((s8 *) raceHudBase) + 0x50C)) = 0;
  if (arg1 & 0xFF)
  {
    startMenuAnim(raceHudBase + 0xFCD, 3, 0xF, 0, 0, -0x140, 1);
  }
  if (arg2 & 0xFF)
  {
    startMenuAnim(raceHudBase + 0xFCE, 3, 0xF, 0, 0, 0x140, 1);
  }
  startMenuAnim(raceHudBase + 0xFCC, 3, 0xF, 0, 0, 0x140, 1);
  func_800FEEAC_code_800F784C();
  temp_a0 = arg0 - 4;
  if (temp_a0 < 0xAU)
  {
    switch (temp_a0)
    {
      case 0:
        break;

      case 8:
        startMenuTransition(6, 3);
        return;

      case 1:
        if ((D_8009328E == 0) && ((((u32) ((u8) ((*((u8 *) (((s8 *) gameState) + 0x70))) - 5))) < 2U) || ((*((u8 *) (((s8 *) gameState) + 0x70))) == 4)))
      {
        func_800F6594_code_800F4F08();
      }
        goto block_23;

      case 9:
        D_8010824A = 0;
        return;

      case 4:
        func_800F6594_code_800F4F08();
        if ((*((u8 *) (((s8 *) gameState) + 0x2952))) == 1)
      {
        func_8003155C(0);
        return;
      }
      {
        func_8003155C(D_800939C4);
        return;
      }

      case 5:
        func_800F6594_code_800F4F08();
        startMenuTransition(6, 3);
        func_8003155C(D_800939E4);
        return;

      case 2:
        *((s8 *) (((s8 *) raceHudBase) + 0x6D7)) = 0;
        temp_v1 = *((u8 *) (((s8 *) gameState) + 0x70));
        if (temp_v1 != 4)
      {
        if (temp_v1 < 5)
        {
          if (temp_v1 < 3)
          {
            if (temp_v1 >= 0) goto block_21;
          }
        }
        else
          if (temp_v1 == 6)
        {
          goto block_21;
        }
      }
      else
      {
        block_21:
        if ((*((u8 *) (((s8 *) raceHudBase) + 0xFF4))) == 9)
        {
          *((s8 *) (((s8 *) raceHudBase) + 0x6D7)) = 1;
          func_800FED24_code_800F784C(getHudString(0x61), 0);
          return;
        }

      }
        break;

      case 3:

      case 7:
        block_23:
      func_8003155C(D_800939C4);

        return;

    }

  }
  else
  {
    func_800F6594_code_800F4F08();
  }
}
