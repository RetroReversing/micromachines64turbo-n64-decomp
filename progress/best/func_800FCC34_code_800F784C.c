s32 func_80057B60(void *, void *, s32);
s32 func_800591A0(s32, void *);
void *func_800EA908(s32);
s32 func_800F557C_code_800F4F08();
s32 func_800F5750_code_800F4F08(s32 *, s32 *);
s32 func_800F5A64_code_800F4F08(s32 *);
s32 func_800F784C_code_800F784C(s32, s32, s32);
s32 func_800F7B2C_code_800F784C();
s32 func_800F7BAC_code_800F784C();
s32 func_800F844C_code_800F784C(s32);
s32 func_800F87FC_code_800F784C(s32, s16);
extern u8 D_80093296;
extern u8 D_80093297;
extern u8 D_8009329A;
extern void *D_80096A0C;
extern void *D_80108220;
extern u8 D_8010824C;
inline static int inline_fn(int arg0)
{
  return arg0;
}

void func_800FCC34_code_800F784C(s32 arg0, s16 arg1)
{
  s32 sp10;
  s32 sp14;
  s32 sp18;
  s32 var_a0;
  s32 temp_v1;
  u8 var_v1;
  s32 temp;
  var_v1 = 0;
  if (((D_80093297 != 0) || (D_80093296 != 0)) || (D_8009329A != 0))
  {
    var_v1 = 1;
  }
  D_8010824C = var_v1;
  func_800F5750_code_800F4F08(&sp10, &sp14);
  func_800F87FC_code_800F784C(arg0, arg1);
  func_800591A0(sp14, D_80108220 + 6);
  func_80057B60(func_800EA908(0x41), D_80108220 + 0x30C, 0);
  func_80057B60(D_80108220 + 6, D_80108220 + 0x40C, 0);
  func_800591A0(sp10, D_80108220 + 6);
  func_80057B60(func_800EA908(0x42), D_80108220 + 0x32C, 0);
  if ((sp10 >= sp14) || (func_800F557C_code_800F4F08() != 0))
  {
    func_80057B60(D_80108220 + 6, D_80108220 + 0x42C, 0);
  }
  if (D_8010824C != 0)
  {
    var_a0 = 0x6C;
    if (func_800F557C_code_800F4F08() != 0)
    {
      *((s8 *) (((s8 *) D_80108220) + 0x1AB)) = 0;
      func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
      *((s8 *) (((s8 *) D_80108220) + 0x1AB)) = 1;
    }
  }
  else
    if ((sp10 < sp14) && (sp10 <= 0x7FFFFFFE))
  {
    var_a0 = 6;
    if (func_800F557C_code_800F4F08() != 0)
    {
      *((s8 *) (((s8 *) D_80108220) + 0x1AB)) = 0;
      func_80057B60(func_800EA908(var_a0), D_80108220 + 0x18C, 0);
      *((s8 *) (((s8 *) D_80108220) + 0x1AB)) = 1;
    }
  }
  else
  {
    func_80057B60(func_800EA908(7), D_80108220 + 0x18C, 0);
  }
  if (func_800F844C_code_800F784C(0) & 0xFF)
  {
    temp_v1 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
    if (temp_v1 == 3)
    {
      func_800F784C_code_800F784C(0xB, 1, 1);
    }
    else
    {
      temp = (s32) temp_v1;
      if (inline_fn(temp >= 4))
      {
        if (temp_v1 == 0xB)
        {
          func_800F784C_code_800F784C(0xB, 1, 1);
          return;
        }
      }
      else
      {
        if (temp_v1 != 2)
        {
          return;
        }
        if (func_800F5A64_code_800F4F08(&sp18) & 0xFF)
        {
          func_800F7B2C_code_800F784C();
          return;
        }
        func_800F7BAC_code_800F784C();
      }
    }
  }
}

