s32 sumGroupSlots(s32 arg0, s32 arg1);
s32 findHudEntry(s32 arg0);
extern u8 *gameState;
extern u8 D_80100A50[];
extern u8 D_80100A94[];

s32 func_800E8A8C(void)
{
  s32 temp_a0;

  if (gameState[0x2950] == 6)
  {
    return findHudEntry((gameState + gameState[0x2951])[0x2954]);
  }

  temp_a0 = sumGroupSlots(gameState[0x2950], gameState[0x2951]);

  switch (gameState[0x70])
  {
  case 4:
  case 6:
    return findHudEntry(D_80100A94[temp_a0 & 0xFF]);
  case 0:
  case 1:
  case 2:
    return findHudEntry(D_80100A50[temp_a0 & 0xFF]);
  default:
    return 1;
  }
}
