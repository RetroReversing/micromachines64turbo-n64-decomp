s16 func_800302A4(s16, s32, s32, s32, void *);
s32 func_80030B88(s16, void *, s16);
s32 func_80040FD8(void *);
extern s16 D_800936DA;
extern u8 D_8009418C;
int abs(int);
char func_8004100C(void *arg0)
{
  s32 var_v0;
  s32 var_a2;
  u16 temp_v0;
  u16 temp_v0_2;
  void *temp_a1;
  int temp;
  var_v0 = *((s16 *) (((s8 *) arg0) + 0x40));
  if (var_v0 < 0)
  {
    temp = -var_v0;
    var_v0 = temp;
  }
  if ((var_v0 >= 0x385) && ((*((u16 *) (((s8 *) arg0) + 0x160))) == 0))
  {
    if ((*((s16 *) (((s8 *) arg0) + 0x22E))) != 3)
    {
      temp_a1 = arg0 + 0xD4;
      do
      {
        func_80040FD8(temp_a1);
      }
      while (0);
      *((s16 *) (((s8 *) arg0) + 0x22E)) = 3;
      do
      {
        *((s16 *) (((s8 *) arg0) + 0x230)) = func_800302A4(D_800936DA, 9, 0, 0, arg0 + 0xD4);
      }
      while (0);
    }
    else
    {
      var_a2 = abs(((s16) ((u16) (*((s16 *) (((s8 *) arg0) + 0x40))))) / 2);
      func_80030B88(*((s16 *) (((s8 *) arg0) + 0x230)), temp_a1, (s16) var_a2);
    }
  }
  else
    if ((*((s16 *) (((s8 *) arg0) + 0x22E))) == 3)
  {
    func_80040FD8(arg0);
  }
  if (((*((u8 *) (((s8 *) arg0) + 0x99))) == 0) && (D_8009418C != 0))
  {
    temp_v0 = (*((u16 *) (((s8 *) arg0) + 0x220))) + 0x64;
    *((u16 *) (((s8 *) arg0) + 0x220)) = temp_v0;
    if (((s16) temp_v0) >= 0xBB9)
    {
      *((u16 *) (((s8 *) arg0) + 0x220)) = 0xBB8U;
    }
  }
  else
  {
    temp_v0_2 = (*((u16 *) (((s8 *) arg0) + 0x220))) - 0x3E8;
    *((u16 *) (((s8 *) arg0) + 0x220)) = temp_v0_2;
    if (temp_v0_2 & 0x8000)
    {
      *((u16 *) (((s8 *) arg0) + 0x220)) = 0U;
    }
  }
}

