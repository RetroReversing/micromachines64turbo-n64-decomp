#include "common.h"

s32 func_8003DA10(s32, s32 *);
s32 func_800D51A0(s32, s32 *);
void func_800D5158(s32 arg0)
{
  char sp10[0x28];
  func_8003DA10(arg0 + 0x10, sp10);
  if (*(s16 *)(sp10 + 0x26) == 1)
  {
    func_800D51A0(arg0, sp10);
  }
}
