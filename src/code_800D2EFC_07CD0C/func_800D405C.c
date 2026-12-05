#include "common.h"

s16 func_800302A4(s16, s32, s32, s32, s32 *);
s32 func_800D3FE8(s16, s32, s32 *);
extern s16 D_800936DA;
void func_800D405C(u32 arg0)
{
  s32 sp18[3];
  int var_a1;
  s32 var_a0;
  s32 var_v0;
    s32 join_arg;
  switch (arg0)
  {
    case 0x4:
      sp18[0] = 0x49F;
      var_v0 = 0x94;
      sp18[1] = var_v0;
      sp18[2] = 0;
      return;

    case 0x5:
      sp18[0] = 0x9F5;
      var_v0 = 0xA12;
      sp18[1] = var_v0;
      sp18[2] = 0;
      return;

    case 0x1F:
      sp18[0] = 0xFA8;
      sp18[1] = 0xFD2;
      sp18[2] = 0;
      block_9:
    var_a0 = func_800302A4(D_800936DA, 0x38, 0, 0, sp18);

      var_a1 = 0x1E00;
      join_arg = var_a0; 
    func_800D3FE8(join_arg, var_a1, sp18);


    case 0:

    case 1:

    case 2:

    case 3:

    case 36:

    case 37:

    case 38:

    case 39:

    case 40:

    case 41:

    case 42:

    case 43:

    case 44:

    case 45:

    case 46:

    case 47:

    case 48:

    case 49:

    case 50:

    case 51:

    case 52:

    case 53:

    case 54:

    case 55:

    case 56:

    case 57:

    case 58:

    case 59:

    case 60:

    case 61:

    case 62:

    case 63:

    case 64:

    case 65:

    case 66:

    case 67:

    case 68:

    case 69:

    case 70:

    case 71:

    case 72:

    case 73:

    case 74:

    case 75:

    case 76:

    case 77:

    case 78:

    default:
      return;

    case 0x21:
      sp18[0] = 0xFA8;
      loop_goto_2:
      {
 sp18[1] = 0xFD2;
      sp18[2] = 0;
      func_800D3FE8(func_800302A4(D_800936DA, 0x38, 0, 0, sp18), 0x1E00, sp18);
      sp18[0] = 0xD2C;
      sp18[1] = 0x1EBA;
      sp18[2] = -0x118;
      }
      if (0)
      {
          goto loop_goto_2;
      }
      loop_goto_1:
      {
      func_800D3FE8(func_800302A4(D_800936DA, 0x3B, 0, 0, sp18), 0x2300, sp18);
      }
      if (0)
      {
          goto loop_goto_1;
      }
      sp18[0] = 0x372;
      sp18[1] = 0x2A6D;
      sp18[2] = -0x18F;
      var_a0 = func_800302A4(D_800936DA, 0x20, 0, 0, sp18);
      join_arg = var_a0; var_a1 = 0x2300;
      func_800D3FE8(join_arg, var_a1, sp18); return;

    case 0x22:
      sp18[0] = 0xD23;
      sp18[1] = 0x223;
      sp18[2] = 0;
      func_800D3FE8(func_800302A4(D_800936DA, 0x38, 0, 0, sp18), 0x1E00, sp18);
      sp18[0] = 0x62F;
      sp18[1] = 0x232E;
      sp18[2] = 0x74;
      var_a0 = func_800302A4(D_800936DA, 0x20, 0, 0, sp18);
      var_a1 = 0x2300;
      join_arg = var_a0;
      func_800D3FE8(join_arg, var_a1, sp18); return;

    case 0x23:
      sp18[0] = 0xAB4;
      sp18[1] = 0x114C;
      sp18[2] = 0;
      func_800D3FE8(func_800302A4(D_800936DA, 0x38, 0, 0, sp18), 0x1E00, sp18);
      sp18[0] = 0x1606;
      sp18[1] = 0x1169;
      sp18[2] = 0;
      var_a0 = func_800302A4(D_800936DA, 0x38, 0, 0, sp18);
      var_a1 = 0x1E00;
      join_arg = var_a0;
      func_800D3FE8(join_arg, var_a1, sp18); return;

  }

}
