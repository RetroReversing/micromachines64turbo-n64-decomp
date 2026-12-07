#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s16, s16, s16, void *);
s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 randomRoll32000();
int abs(int);
inline static int scaledSin(s32 angle)
{
  return fixedSin12(angle) * 0x96;
}
inline static int scaledCos(s32 angle)
{
  return fixedCos12(angle) * 0x96;
}

/* Pushes two colliding objects apart along the collision angle, applies the impulse to both, and plays a crash sound at objA. */
void func_8003E498(void *objA, void *objB, s32 angle, s32 impulse)
{
  s16 sfxId;
  s32 dxAbs;
  s32 dzAbs;
  s16 sfxVolumeArg;
  s16 sfxVolume;
  s32 sfxIdArg;
  dxAbs = abs((*((s16 *) (((char *) objB) + 0x3C))) - (*((s16 *) (((char *) objA) + 0x3C))));
  dzAbs = abs((*((s16 *) (((char *) objB) + 0x3E))) - (*((s16 *) (((char *) objA) + 0x3E))));
  *((u16 *) (((char *) objA) + 0x44)) = (u16) ((*((u16 *) (((char *) objA) + 0x44))) - (((s32) (dxAbs * (fixedCos12(angle) >> 6))) >> 6));
  *((u16 *) (((char *) objA) + 0x46)) = (u16) ((*((u16 *) (((char *) objA) + 0x46))) - (((s32) (dzAbs * (fixedSin12(angle) >> 6))) >> 6));
  *((u16 *) (((char *) objB) + 0x44)) = (u16) ((*((u16 *) (((char *) objB) + 0x44))) + (((s32) (dxAbs * (fixedCos12(angle) >> 6))) >> 6));
  do
  {
    do
    {
      *((u16 *) (((char *) objB) + 0x46)) = (u16) ((*((u16 *) (((char *) objB) + 0x46))) + (((s32) (dzAbs * (fixedSin12(angle) >> 6))) >> 6));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) objA) + 0x4C)) = (s32) ((*((s32 *) (((char *) objA) + 0x4C))) - (((s32) (impulse * scaledCos(angle))) >> 0xC));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) objA) + 0x50)) = (s32) ((*((s32 *) (((char *) objA) + 0x50))) - (((s32) (impulse * scaledSin(angle))) >> 0xC));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) objB) + 0x4C)) = (s32) ((((s32) (impulse * scaledCos(angle))) >> 0xC) + (*((s32 *) (((char *) objB) + 0x4C))));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) objB) + 0x50)) = (s32) ((((s32) (impulse * scaledSin(angle))) >> 0xC) + (*((s32 *) (((char *) objB) + 0x50))));
    }
    while (0);
  }
  while (0);
  sfxVolume = (s16) ((((s32) (dxAbs + dzAbs)) >> 5) + 0x14);
  sfxId = (randomRoll32000() % 6) + 0xA;
  sfxVolumeArg = sfxVolume;
  do
  {
    sfxIdArg = sfxId;
    do
    {
      do
      {
        do
        {
          do
          {
            playSfxAtPosition(sfxIdArg, (s16) (randomRoll32000() % 3), sfxVolumeArg, objA + 0xD4);
          }
          while (0);
        }
        while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  *((s16 *) (((char *) objA) + 0xBE)) = 0;
  *((s16 *) (((char *) objB) + 0xBE)) = 0;
}

