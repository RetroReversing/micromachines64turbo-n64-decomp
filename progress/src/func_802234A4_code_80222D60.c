s32 playSfx();
s32 isMenuAnimRunning();
s32 startMenuAnim();
s32 runMenuTransition();
s32 raiseMenuConfirmFlag();
s32 getMenuConfirmFlag();
s32 getPadHeldButtons();
s32 getPadPressedBits();
s32 startMenuTransition();
s32 func_800E8FD4();
s32 drawPlayerSelectRows();
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; } ModeStruct;
extern void *gameState;
extern ModeStruct D_800BBE30;
extern s32 menuTransitionIndex;
extern u8 D_80125590;
extern u8 D_80125592;
extern s32 D_80228350;

s32 func_802234A4_code_80222D60(void)
{
  s32 s0;
  s32 s1;
  s32 s2;
  s32 v;
  s32 v1;
  s32 mode;

  s0 = getPadPressedBits();
  v = s0 ^ D_80228350;
  v1 = s0 & 0xFFFF;
  D_80228350 = v1;
  s0 = v & v1;
  s2 = getPadHeldButtons();
  s1 = drawPlayerSelectRows();
  mode = D_800BBE30.b0;
  switch (mode) {
  case 0:
    if (!(isMenuAnimRunning(D_800BBE30.b1) & 0xFF)) {
      if (s1 & 0xFF) {
        D_800BBE30.b0 = 2;
      }
    }
    return 0;
  case 2:
    if (D_80125592 != 0)
    {
      if ((s0 & 0x800) || (s2 & 1))
      {
        if (((u8 *)gameState)[0x2950] != 0)
        {
          playSfx(0);
          ((u8 *)gameState)[0x2950] = ((u8 *)gameState)[0x2950] - 1;
        }
      }
      if ((s0 & 0x400) || (s2 & 2))
      {
        if ((s32) ((u8 *)gameState)[0x2950] < D_800BBE30.b4 - 1)
        {
          playSfx(0);
          ((u8 *)gameState)[0x2950] = ((u8 *)gameState)[0x2950] + 1;
        }
      }
    }
    if (s0 & 0x4000)
    {
      raiseMenuConfirmFlag();
      goto block_25;
    }
    if (!(s0 & 0x9000))
    {
      return 0;
    }
    playSfx(6);
block_25:
    D_800BBE30.b0 = 1;
    startMenuAnim(&D_800BBE30.b2, 3, 0xF, 0, 0, 0x140, 1);
    startMenuAnim(&D_800BBE30.b1, 3, 0xF, 0, 0, 0x140, 1);
    startMenuTransition(6, 3);
    playSfx(10);
    return 0;
  case 1:
    if (isMenuAnimRunning(D_800BBE30.b1) & 0xFF) {
      return 0;
    }
    if (!(s1 & 0xFF)) {
      return 0;
    }
    if (D_80125590 == 0) {
      if (!(getMenuConfirmFlag() & 0xFF)) {
        func_800E8FD4();
      }
      return 1;
    }
    menuTransitionIndex = 6;
    runMenuTransition(6);
    return 0;
  default:
    return 0;
  }
}
