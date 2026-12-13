#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to sinAngle16 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F820 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle16 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u16 sineQuarterTable[];

/* Sine of a 16-bit angle (top 12 bits used): looks up a 1024-entry quarter-wave table,
 * mirroring at the half-period (0x400) and negating in the second half (0x800). */
s32 sins(s32 angle)
{
  short phase;
  s32 index;
  u16 value;
  int new_var;
  phase = ((u16) angle) >> 4;
  if (phase & 0x400)
  {
    index = (new_var = (~phase) & 0x3FF);
  }
  else
  {
    index = phase & 0x3FF;
  }
  value = sineQuarterTable[index];
  if (phase & 0x800)
  {
    return (s16) (-value);
  }
  return (s16) value;
}

