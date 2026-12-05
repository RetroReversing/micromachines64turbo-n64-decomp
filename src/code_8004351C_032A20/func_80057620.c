#include "common.h"

s32 func_80057620(s32 arg0, long arg1)
{
  switch (arg0)
  {
    case 0x3:
      return 0xC;

    case 0x1:
      return (double) ((!(arg1 != 0)) ? (0xF) : (0x18));

    case 0x0:
      return 0x20;

  }

  return 0x10;
}
