s32 playSfxAtPosition(s32, s32, s32, s32);
extern u8 D_8009328E;
extern void *gameState;
inline static char *inline_fn(char *arg0, int arg1)
{
  return arg0 + ((s32) ((*((u8 *) (((s8 *) (gameState + arg1)) + 0x298A))) * 0x510));
}

void func_800F5CD0_code_800F4F08(s32 arg0, s32 arg1, s32 arg2)
{
  int __repair_literal;
  void *p80096A0C;
  void *p80096A0C_1;
  void *p80096A0C_2;
  s32 var_a0;
  u8 temp_v0;
  unsigned int temp_v1_2;
  void *temp_a0;
  void *temp_a0_2;
  void *temp_v1;
  if (D_8009328E != 0)
  {
    p80096A0C_1 = gameState;
    temp_v1 = (void *) ((*((u8 *) (((s8 *) (p80096A0C_1 + (arg0 << 5))) + 0x298A))) & 0xFE); temp_v1 = (void *) (((char *) temp_v1) + ((s32) p80096A0C_1));
    *((u16 *) (((s8 *) temp_v1) + 0x295A)) = (u16) ((*((u16 *) (((s8 *) temp_v1) + 0x295A))) + arg1);
  }
  else
  {
    p80096A0C_2 = gameState;
    temp_v0 = *((u8 *) (((s8 *) p80096A0C_2) + 0x70));
    switch (temp_v0)
    {
      case 4:
        temp_a0 = (void *) gameState;
        temp_a0 = (void *) (((char *) temp_a0) + ((s32) ((*((u8 *) (((s8 *) (gameState + (arg0 * 0x10))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) temp_a0) + 0x416)) = (u16) ((*((u16 *) (((s8 *) temp_a0) + 0x416))) + arg1);
        break;

      case 6:
        temp_a0 = (void *) gameState;
        __repair_literal = 0x10;
        temp_a0 = (void *) (((char *) temp_a0) + ((s32) ((*((u8 *) (((s8 *) (gameState + (arg0 * __repair_literal))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) temp_a0) + 0x416)) = (u16) ((*((u16 *) (((s8 *) temp_a0) + 0x416))) + arg1);
        break;

      case 3:
        temp_a0_2 = (void *) gameState;
        temp_a0_2 = (void *) (((char *) temp_a0_2) + ((s32) ((*((u8 *) (((s8 *) (gameState + (arg0 * 0x10))) + 0x298A))) * 0x510)));
        *((u16 *) (((s8 *) temp_a0_2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) temp_a0_2) + 0x418))) + arg1);
        break;

      case 5:
        temp_a0_2 = gameState + ((*((u8 *) (((s8 *) (gameState + (arg0 * 0x10))) + 0x298A))) * 0x510);
        *((u16 *) (((s8 *) temp_a0_2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) temp_a0_2) + 0x418))) + arg1);
        break;

      case 9:
        temp_a0_2 = (void *) gameState;
        temp_a0_2 = (void *) inline_fn((char *) temp_a0_2, arg0 * 0x10);
        *((u16 *) (((s8 *) temp_a0_2) + 0x418)) = (u16) ((*((u16 *) (((s8 *) temp_a0_2) + 0x418))) + arg1);
        break;

    }

  }
  p80096A0C = gameState;
  temp_v1_2 = *((u8 *) (((s8 *) p80096A0C) + 0x70));
  if ((temp_v1_2 == 4) || ((*((u8 *) (((s8 *) p80096A0C) + 0x70))) == 6))
  {
    var_a0 = 0x3C;
    if (arg2 & 0xFF)
    {
      playSfxAtPosition(var_a0, 0, 0x7F, 0);
    }
  }
  else
  {
    var_a0 = 0x3D;
    if (arg2 & 0xFF)
    {
      playSfxAtPosition(var_a0, 0, 0x7F, 0);
    }
  }
}

