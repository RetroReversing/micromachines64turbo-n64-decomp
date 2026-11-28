s32 func_8002FA20();
s32 func_8003155C();
s32 func_80031594();
s32 func_80087044();
s32 func_800877E4();
s32 func_80087950();
s32 func_80088164();
extern s32 D_80093994;
extern s8 D_8009399C;
extern s8 D_8009399D;
extern s8 D_8009399E;
extern s32 *D_800939A4[];
extern u8 D_800939A8[];
extern s16 D_800AD3F0;
extern s32 D_800AD43C;
extern char D_805FBFF0[];
extern char D_805FD210[];
extern char D_805FD470[];
extern char D_805FD7E0[];
extern char D_805FDE40[];
extern char D_805FE1A0[];
extern char D_805FE430[];
extern char D_805FE5F0[];
extern char D_805FE8A0[];
extern char D_805FF810[];
extern char D_805FFC5C[];
extern char D_B01F5720[];
extern char D_B02D2AA0[];
extern char D_B02D57A0[];
inline static s32 *inline_fn()
{
  return D_800939A4[0];
}

void func_80030FD0(void)
{
  s32 temp_v0;
  s32 var_a1;
  s32 **temp;
  func_80087044(2, 0x7FFF);
  func_800877E4(2, 0);
  do
  {
  }
  while (func_80087950(2) != 0);
  func_8002FA20(D_B02D2AA0, D_800AD43C, D_B02D57A0 - ((s32) (&D_B02D2AA0)));
  func_80088164(D_800AD43C, D_B01F5720);
  D_80093994 = 0;
  D_8009399C = 0;
  D_8009399D = 0;
  D_8009399E = 1;
  D_800AD3F0 = 0;
  *((s32 *) (((s8 *) D_800939A8) + 0)) = (s32) (D_805FD210 - ((s32) (&D_805FBFF0)));
  *((s32 *) (((s8 *) D_800939A8) + 8)) = (s32) (D_805FD470 - ((s32) (&D_805FD210)));
  *((s32 *) (((s8 *) D_800939A8) + 0x10)) = (s32) (D_805FD7E0 - ((s32) (&D_805FD470)));
  *((s32 *) (((s8 *) D_800939A8) + 0x18)) = (s32) (D_805FDE40 - ((s32) (&D_805FD7E0)));
  *((s32 *) (((s8 *) D_800939A8) + 0x20)) = (s32) (D_805FE1A0 - ((s32) (&D_805FDE40)));
  *((s32 *) (((s8 *) D_800939A8) + 0x28)) = (s32) (D_805FE430 - ((s32) (&D_805FE1A0)));
  *((s32 *) (((s8 *) D_800939A8) + 0x30)) = (s32) (D_805FE5F0 - ((s32) (&D_805FE430)));
  *((s32 *) (((s8 *) D_800939A8) + 0x38)) = (s32) (D_805FE8A0 - ((s32) (&D_805FE5F0)));
  *((s32 *) (((s8 *) D_800939A8) + 0x40)) = (s32) (D_805FF810 - ((s32) (&D_805FE8A0)));
  *((s32 *) (((s8 *) D_800939A8) + 0x48)) = (s32) (D_805FFC5C - ((s32) (&D_805FF810)));
  var_a1 = 0;
  do
  {
    D_800939A4[0] = D_B02D57A0;
    if (var_a1 != 0)
    {
      do
      {
        do
        {
          do
          {
            do
            {
              do
              {
                temp_v0 = (var_a1 - 1) * 8;
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
      }
      while (0);
      temp = inline_fn() + (var_a1 * 8);
      *temp = (*(D_800939A4[0] + ((var_a1 - 1) * 8))) + (*((s32 *) (D_800939A8 + temp_v0)));
    }
    var_a1 += 1;
  }
  while (var_a1 < 0xA);
  func_8003155C(0);
  func_80031594();
}

