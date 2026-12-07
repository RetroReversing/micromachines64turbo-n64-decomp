#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 findNearestObjectHit(s32, s32 *);
s32 bounceOffSurfaceHit(s32, s32 *);
/* Finds the nearest track surface hit for a mover's position, and if the hit tile is a bounce tile (type 1), reflects the mover off it. */ void func_800D5158(s32 mover)
{
  char hit[0x28];
  findNearestObjectHit(mover + 0x10, hit);
  if (*(s16 *)(hit + 0x26) == 1)
  {
    bounceOffSurfaceHit(mover, hit);
  }
}



