#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_8009328E;
extern s32 D_80096A0C;
extern s32 D_80097430;
extern s32 D_800AD208;
extern s16 D_800BD3A0[];
extern char D_802083F0[];
#define get(p, off) (*((s16 *) ((p) + (off))))
#define odd(p) ((get((p), 0) * 2) + 1)
#define ptr(v) ((char *)(v))
void func_800D0CC0(void)
{
  u16 ids[8];
  s16 keys[8];
  s16 i;
  s16 lastKey;
  s16 rank;
  u8 changed;
  char *out;
  u32 off;
  out = 0;
  for (i = 0; i < D_80097430; i++)
  {
    keys[i] = D_800BD3A0[i];
    ids[i] = i;
  }

  do
  {
    changed = 0;
    for (i = 0; i < (D_80097430 - 1); i++)
    {
      s16 left = keys[i];
      s16 right = (keys + 1)[i];
 do { if (left < right) { u16 tmp; keys[i] = right; (keys + 1)[i] = left; tmp = ids[i]; ids[i] = (ids + 1)[i]; (ids + 1)[i] = tmp; changed = 1; } } while (0);
    }

  }
  while (changed == 1);
  rank = 0;
  if (D_8009328E)
  {
    lastKey = -1;
    for (i = 0; i < D_80097430; i++)
    {
      char *rec;
      if (lastKey != keys[i])
      {
        rank++;
      }
      {
        s32 base = D_80096A0C;
        rec = (char *)(((u32)(s16)i * 2) + (u32)ids);
        *((s8 *) (ptr(base + (get(rec, 0) << 5)) + 0x2988)) = rank;
      }
      {
        s32 base = D_80096A0C;
        *((s8 *) (ptr(base + ((get(rec, 0) << 5) | 16)) + 0x2988)) = rank;
      }
      off = get(rec, 0) * 0x4E0;
      out = D_802083F0;
      *((s16 *) (out + off)) = rank;
      { u32 x=(u32)odd(rec); *((s16 *)(D_802083F0 + (((((x<<2)+x)<<3)-x)<<4))) = rank; }
      lastKey = keys[i];
    }

  }
  else
  {
    lastKey = -1;
    for (i = 0; i < D_800AD208; i++)
    {
      char *rec;
      if (lastKey != keys[i])
      {
        rank++;
      }
      {
        s32 base = D_80096A0C;
        rec = (char *)(((u32)(s16)i * 2) + (u32)ids);
        *((s8 *) (ptr(base + (get(rec, 0) << 4)) + 0x2988)) = rank;
      }
      off = get(rec, 0) * 0x270;
      out = D_802083F0;
      *((s16 *) (out + off)) = rank;
      lastKey = keys[i];
    }

  }
}

