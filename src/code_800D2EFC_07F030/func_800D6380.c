#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 emitRacerMarkEdge();
s32 stepProjectile();
s32 freeObject();
/* Steps a projectile; on a hit of type 7 it runs the impact effect with a recoil scaled from its speed, then frees the projectile. */ /* Steps a projectile; if it hit something, plays a recoil sound for hit type 7 and then frees the projectile. */ void func_800D6380(void *projectile)
{
  void *projectilePos;
  u16 hitInfo[0x14];
  s32 recoil;
  stepProjectile(projectile, hitInfo, 0, 0);
  if ((*((s16 *) (((char *) projectile) + 0x3C))) != 0)
  {
    if (hitInfo[0x13] == 7)
    {
      do
      {
        recoil = -(*((s16 *) (((char *) projectile) + 0x34)));
      }
      while (0);
      projectilePos = projectile + 0x10;
      emitRacerMarkEdge(projectilePos, recoil / 0x4, 0);
    }
    freeObject(projectile);
  }
}

