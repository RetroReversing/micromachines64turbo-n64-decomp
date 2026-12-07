#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gameState;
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
/* Returns the points for a racer's finishing place; the table depends on how many racers are in the race. */ s32 func_800F5B88_code_800F4F08(s32 racerIndex)
{
  s32 points;
  unsigned short racerCount;
  s32 place;
  place = ((struct __rows_D_80096A0C_10 *) gameState)->e[racerIndex].m8;
  do
  {
    racerCount = *((u8 *) (((s8 *) gameState) + 0x6E));
    points = 0;
  }
  while (0);
  switch (racerCount)
  {
    case 2:
      if (place == 1)
    {
      points = 0x1E;
    }
      break;

    case 3:
      switch (place)
    {
      case 1:
        points = 0x1E;
        break;

      case 2:
        points = 0xF;
        break;

    }

      break;

    default:
      switch (place)
    {
      case 1:
        points = 0x1E;
        break;
      case 2:
        points = 0x14;
        break;
      case 3:
        points = 0xA;
        break;
    }

      break;

  }

  return points;
}

