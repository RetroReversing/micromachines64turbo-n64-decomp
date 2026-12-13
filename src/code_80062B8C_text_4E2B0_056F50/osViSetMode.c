#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_8001BF40 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EDE0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4E20 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013F6C8 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C670 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AAD10 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E980 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FBD0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AC40 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F2D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052580 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DC30 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6E50 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802804D8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078570 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099590 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AE90 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD1B0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800661D0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E400 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130D10_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086800 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A3F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D620 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046A40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800249F0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AB60 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020280 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800697D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osViSetMode in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViNext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
  void *modePtr;
  void **modeSlot;
  char *ctx;
  s32 savedInt;
  void *temp_a1;
  savedInt = __osDisableInt();
  ctx = (char *) __osViNext;
  *((void **) (((char *) __osViNext) + 8)) = mode;
  ;
  modeSlot = (void **) (((char *) __osViNext) + 8);
  *((s16 *) (ctx + 0)) = 1;
  modePtr = *modeSlot;
  *((s32 *) (ctx + 0xC)) = (s32) (*((s32 *) (((char *) (*modeSlot)) + 4)));
  __osRestoreInt(savedInt, modePtr);
}

