#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80022CC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094870 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084F90 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7230 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BC10 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D4F0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011390 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095D30 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010AE0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E7A0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050B80 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D260 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A64F0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80285678 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077B60 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098C30 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F30 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC6C0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AE50 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D9F0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80122D90_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C60 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762E0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800799F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074C20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A530 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E2D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069700 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F790 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800712D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_80080210();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char D_8009A388[];
extern void *D_8009A390;
static inline char *inline_fn()
{
  return ((char *) D_8009A390) + 0x10;
}

/* Marks the current thread as yielding (state 2 at the thread's +0x10 field) and
 * hands the run queue at D_8009A388 to func_80080210, with interrupts masked. */
void func_80085210(void)
{
  int new_var;
  s32 saved;
  saved = __osDisableInt();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_80080210(&D_8009A388, 2);
  __osRestoreInt(saved);
}

