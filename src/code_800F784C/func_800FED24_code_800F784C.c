#include "common.h"

void func_800E6A18(s32, s32, s32);
extern u8 D_8009328D;
extern u8 *D_80096A0C;
void func_800FED24_code_800F784C(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v1;
  u8 temp_a1;
  u8 temp_a1_2;
  arg2 = arg1;
  if (D_8009328D != 0)
  {
    v1 = 0x27;
  }
  else
  {
    temp_a1 = D_80096A0C[0x70];
    switch (temp_a1)
    {
      case 10:
        v1 = 0x1D;
        break;

      case 11:
        v1 = 0x1E;
        break;

      case 0:
 do { v1 = 0x11; } while (0);
        break;

      case 1:
        v1 = 0x12;
        break;

      case 7:
        v1 = 0x13;
        break;

      case 8:
        v1 = 0x14;
        break;

      case 5:
        v1 = 0x15;
        break;

      case 6:
        v1 = 0x16;
        break;

      case 2:
        v1 = 0x17;
        break;

      case 3:
        v1 = 0x18;
        break;

      case 4:
        v1 = 0x19;
        break;

      case 9:
        temp_a1_2 = D_80096A0C[0x6E];
        switch (temp_a1_2)
      {
        case 4:
          v1 = 0x1A;
          break;

        case 6:
          v1 = 0x1B;
          break;

        case 8:
          v1 = 0x1C;
          break;

      }

        break;

    }

  }
  func_800E6A18(arg0, v1, arg2);
}
