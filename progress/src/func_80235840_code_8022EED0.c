s32 initAiRacerSlot(s32);
s32 func_80237C54_code_8022EED0(s32, s32);
extern void *gameState;
extern f32 D_8022E454;
extern f32 D_8022E458;
extern f32 D_8022E45C;
extern s8 aiRacerSlots;
extern s32 aiPosX;
extern f32 D_80257AF8;
extern s8 cachedRacerCount;
void func_80235840_code_8022EED0(void)
{
  s32 var_a0;
  s32 var_s0;
  s32 var_s1;
  *((u8 *) (&cachedRacerCount)) = 1;
  *((f32 *) (((s8 *) (&aiPosX)) + 0)) = (f32) D_8022E454;
  *((s32 *) (((s8 *) (&aiPosX)) + 4)) = 0;
  *((f32 *) (((s8 *) (&aiPosX)) + 8)) = (f32) D_8022E458;
  var_s0 = 0;
  var_s1 = 8;
__repair_rows:
  var_a0 = var_s0 & 0xFF;
  *((&aiRacerSlots) + (var_a0 * 0x3C)) = 0;
  var_s0 += 1;
  initAiRacerSlot(var_a0);
  if ((var_s0 & ((char) 0xFF)) == var_s1)
  {
    if ((*((u8 *) (((s8 *) gameState) + 0x73))) != 0)
    {
      D_80257AF8 = D_8022E45C;
      func_80237C54_code_8022EED0(0, 8);
    }
    else
    {
      D_80257AF8 = 0;
    }
    *((u8 *) (&aiRacerSlots)) = 1;
  }
  else {
    goto __repair_rows;
  }
}
