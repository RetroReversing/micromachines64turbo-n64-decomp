#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC(s16, s16, s16, void *);
s32 func_800494A0(s32);
s32 func_80049530(s32);
s32 func_80058C94();
int abs(int);
inline static int inline_fn(s32 arg0)
{
  return func_800494A0(arg0) * 0x96;
}
inline static int inline_fn2(s32 arg0)
{
  return func_80049530(arg0) * 0x96;
}

void func_8003E498(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  s16 temp_s0;
  s32 var_s1;
  s32 var_s5;
  s16 temp;
  s16 temp2;
  s32 temp_s0_copy;
  var_s1 = abs((*((s16 *) (((char *) arg1) + 0x3C))) - (*((s16 *) (((char *) arg0) + 0x3C))));
  var_s5 = abs((*((s16 *) (((char *) arg1) + 0x3E))) - (*((s16 *) (((char *) arg0) + 0x3E))));
  *((u16 *) (((char *) arg0) + 0x44)) = (u16) ((*((u16 *) (((char *) arg0) + 0x44))) - (((s32) (var_s1 * (func_80049530(arg2) >> 6))) >> 6));
  *((u16 *) (((char *) arg0) + 0x46)) = (u16) ((*((u16 *) (((char *) arg0) + 0x46))) - (((s32) (var_s5 * (func_800494A0(arg2) >> 6))) >> 6));
  *((u16 *) (((char *) arg1) + 0x44)) = (u16) ((*((u16 *) (((char *) arg1) + 0x44))) + (((s32) (var_s1 * (func_80049530(arg2) >> 6))) >> 6));
  do
  {
    do
    {
      *((u16 *) (((char *) arg1) + 0x46)) = (u16) ((*((u16 *) (((char *) arg1) + 0x46))) + (((s32) (var_s5 * (func_800494A0(arg2) >> 6))) >> 6));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) arg0) + 0x4C)) = (s32) ((*((s32 *) (((char *) arg0) + 0x4C))) - (((s32) (arg3 * inline_fn2(arg2))) >> 0xC));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) arg0) + 0x50)) = (s32) ((*((s32 *) (((char *) arg0) + 0x50))) - (((s32) (arg3 * inline_fn(arg2))) >> 0xC));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) arg1) + 0x4C)) = (s32) ((((s32) (arg3 * inline_fn2(arg2))) >> 0xC) + (*((s32 *) (((char *) arg1) + 0x4C))));
    }
    while (0);
  }
  while (0);
  do
  {
    do
    {
      *((s32 *) (((char *) arg1) + 0x50)) = (s32) ((((s32) (arg3 * inline_fn(arg2))) >> 0xC) + (*((s32 *) (((char *) arg1) + 0x50))));
    }
    while (0);
  }
  while (0);
  temp2 = (s16) ((((s32) (var_s1 + var_s5)) >> 5) + 0x14);
  temp_s0 = (func_80058C94() % 6) + 0xA;
  temp = temp2;
  do
  {
    temp_s0_copy = temp_s0;
    do
    {
      do
      {
        do
        {
          do
          {
            func_8002FCDC(temp_s0_copy, (s16) (func_80058C94() % 3), temp, arg0 + 0xD4);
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
  *((s16 *) (((char *) arg0) + 0xBE)) = 0;
  *((s16 *) (((char *) arg1) + 0xBE)) = 0;
}

