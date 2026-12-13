#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80028C80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E090 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A00B0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013EC78 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AB50 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC1C0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DB20 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2F0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AE00 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5E40 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D5F0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052100 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CC90 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076C40 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097C50 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD60 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB600 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800660A0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A6A0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801308D0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085660 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E130 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800248B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AA30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E600 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071F80 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskYielded in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 readSpStatusReg();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
s32 osSpTaskYielded(void *task)
{
  s32 signal;
  u32 status;
  status = readSpStatusReg();
  signal = status >> 8;
  signal = signal & 1;
  if (status & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signal) & (~2));
  }
  return signal;
}

