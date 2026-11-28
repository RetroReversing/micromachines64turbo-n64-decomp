s32 func_802252A8_code_80222D60(volatile long);
extern void *volatile D_80096A0C;
extern s32 D_800BCFAB;
extern s8 D_800BD09E;
void func_8023E448_code_8022EED0(void)
{
  s32 var_s0;
  s8 *temp;
  s8 *temp2;
  s32 temp3;
  temp = (s8 *) (&D_800BCFAB);
  temp3 = *((u8 *) (((s8 *) (&D_800BCFAB)) + 0));
  temp2 = (s8 *) (temp + 0xF3);
  do
  {
    *temp2 = 0xA;
  }
  while (0);
  temp2 = (void *) (*((u8 *) (((s8 *) (&D_800BCFAB)) + 0)));
  var_s0 = (u32) temp2; var_s0 += 1;
  if (temp3 == ((*((u8 *) (((s8 *) D_80096A0C) + 0x84))) - 1))
  {
    *((s8 *) (((s8 *) (&D_800BCFAB)) + 0xF3)) = 0xD;
    return;
  }
  for (;;)
  {
    if (func_802252A8_code_80222D60(var_s0) & 0xFF)
    {
      if (var_s0 == ((*((u8 *) (((s8 *) D_80096A0C) + 0x84))) - 1))
      {
        D_800BD09E = 0xD;
        return;
      }
      else
      {
        var_s0 += 1;
 do { continue; } while (0);
      }
    }
    break;
  }

  *((u8 *) (((s8 *) (&D_800BCFAB)) + 0)) = var_s0;
}
