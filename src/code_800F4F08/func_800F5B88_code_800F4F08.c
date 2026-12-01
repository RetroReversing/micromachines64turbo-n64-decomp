#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;
struct __rows_D_80096A0C_10
{
  char pad[0x2980];
  struct 
  {
    char p0[0x8];
    u8 m8;
    char p9[0x7];
  } e[1];
};
s32 func_800F5B88_code_800F4F08(s32 arg0)
{
  s32 var_a0;
  unsigned short temp_a1;
  s32 temp_v1;
  temp_v1 = ((struct __rows_D_80096A0C_10 *) D_80096A0C)->e[arg0].m8;
  do
  {
    temp_a1 = *((u8 *) (((s8 *) D_80096A0C) + 0x6E));
    var_a0 = 0;
  }
  while (0);
  switch (temp_a1)
  {
    case 2:
      if (temp_v1 == 1)
    {
      var_a0 = 0x1E;
    }
      break;

    case 3:
      switch (temp_v1)
    {
      case 1:
        var_a0 = 0x1E;
        break;

      case 2:
        var_a0 = 0xF;
        break;

    }

      break;

    default:
      switch (temp_v1)
    {
      case 1:
        var_a0 = 0x1E;
        break;
      case 2:
        var_a0 = 0x14;
        break;
      case 3:
        var_a0 = 0xA;
        break;
    }

      break;

  }

  return var_a0;
}

