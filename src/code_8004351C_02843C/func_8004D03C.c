#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 formatIntDigits();
s32 formatFloatDigits(f32, void *, s32, s32);
#define FORMAT_FLOAT(f, ignored, dest, len, prec) ({ unsigned int room = 0x23; unsigned int off = gTextEntryCount * 0x34; char *base = textEntries + (pos & 255); off += (unsigned int)base; formatFloatDigits(f, (char *)off, (room - pos) & 255, prec); })
#define formatFloatDigits(f, ignored, dest, len, prec) FORMAT_FLOAT(f, ignored, dest, len, prec)
#define FORMAT_INT() ({ unsigned int room = 0x23; unsigned int off = gTextEntryCount * 0x34; char *base = textEntries + (pos & 255); off += (unsigned int)base; formatIntDigits(*intPtr, (char *)off, (room - pos) & 255, 0xA, 0, 0); })
extern u16 gTextEntryCount;
extern char textEntries[];
extern char gTextLength[];
extern char D_800B3C34[];
extern char D_800B3C36[];
extern char gTextFontIndex[];
extern char gTextScaleMode[];
extern char D_800B3C3A[];
extern char D_800B3C3B[];
extern char D_800B3C3C[];
extern char D_800B3C3D[];
extern char D_800B3C3E[];
extern char D_800B3C3F[];
extern char D_800B3C40[];
extern char D_800B3C41[];
extern char D_800B3C42[];
extern u8 D_800B83D0;
extern u8 D_800B83D1;
extern u8 D_800B83D2;
extern u8 D_800B83D3;
extern u8 D_800B83D4;
extern u8 D_800B83D5;
extern u8 D_800B83D6;
extern u8 D_800B83D7;
extern u8 D_800B83D8;
extern u8 D_800B83D9;
extern u8 D_800B83DA;
inline static char *inline_fn(u16 arg0, char *arg1)
{
  return (arg0 * 0x34) + arg1;
}

/* Formats fmt (with %d, %f and %s conversions) into the next free text entry; returns 0 when the table is full. */
s32 func_8004D03C(u8 *fmt, s16 x, s16 y, f32 floatArg0, f32 floatArg1, f32 floatArg2, s32 intArg0, s32 intArg1, s32 intArg2, u8 *strArg)
{
  int isDigit;
  f32 *floatPtr;
  s32 *intPtr;
  s32 floatSlot;
  s32 intSlot;
  s32 floatCount;
  u8 precision;
  s32 intCount;
  s32 pos;
  s32 ignoredArg;
  char *strPtr;
  s32 entryOff;
  u32 fmtChar;
  s32 digitValue;
  strPtr = strArg;
  do
  {
    do
    {
      do
      {
        do { pos = 0; } while (0);
      }
      while (0);
    }
    while (0);
  }
  while (0);
  do { intCount = 0; } while (0);
  do
  {
    do { floatCount = 0; } while (0);
  }
  while (0);
  precision = 5;
  intPtr = &intArg0;
  floatPtr = &floatArg0;
  if (((u16) gTextEntryCount) >= 0x15EU)
  {
    return 0;
  }
  entryOff = gTextEntryCount * 0x34;
  *((s16 *) (D_800B3C34 + entryOff)) = x;
  *((s16 *) (D_800B3C36 + entryOff)) = y;
  *(gTextFontIndex + entryOff) = D_800B83D0;
  *(gTextScaleMode + (gTextEntryCount * 0x34)) = D_800B83D1;
  *(D_800B3C3E + (gTextEntryCount * 0x34)) = D_800B83D2;
  *(D_800B3C3A + (gTextEntryCount * 0x34)) = D_800B83D4;
  *(D_800B3C3B + (gTextEntryCount * 0x34)) = D_800B83D5;
  *(D_800B3C3C + (gTextEntryCount * 0x34)) = D_800B83D6;
  *(D_800B3C3D + (gTextEntryCount * 0x34)) = D_800B83D7;
  *(D_800B3C3F + (gTextEntryCount * 0x34)) = D_800B83D3;
  *(D_800B3C40 + (gTextEntryCount * 0x34)) = D_800B83D8;
  *(D_800B3C41 + (gTextEntryCount * 0x34)) = D_800B83D9;
  *(D_800B3C42 + (gTextEntryCount * 0x34)) = D_800B83DA;
  while (((*((u8 *) fmt)) != 0) & (((u32) (pos & 0xFF)) < 0x23U))
  {
      if ((*((u8 *) fmt)) == 0x25)
      {
        do { fmt += 1; } while (0);
        digitValue = (*((u8 *) fmt)) - 0x30;
        isDigit = ((u32) (digitValue & 0xFF)) < 0xAU;
        if (isDigit)
        {
          precision = digitValue;
          if (((u32) ((precision) & 0xFF)) >= 6U)
          {
            precision = 5;
          }
          do { fmt += 1; } while (0);
          if ((*((u8 *) fmt)) == 0x66)
          {
            if (((u32) (floatCount & 0xFF)) < 3U)
            {
              pos += formatFloatDigits(*floatPtr, ignoredArg, ((gTextEntryCount * 0x34) + (pos & 0xFF)) + textEntries, (0x23 - pos) & 0xFF, precision & 0xFF);
              do { floatCount += 1; } while (0);
              if ((floatCount & 0xFF) == 1)
              {
                floatPtr = &floatArg1;
              }
              else if ((floatCount & 0xFF) == 2)
              {
                floatPtr = &floatArg2;
              }
            }
            do { fmt += 1; } while (0);
          }
          precision = 5;
          goto block_45;
        }
        else
        {
          if ((*((u8 *) fmt)) == 0x66)
          {
            if (((u32) (floatCount & 0xFF)) < 3U)
            {
              pos += formatFloatDigits(*floatPtr, ignoredArg, ((gTextEntryCount * 0x34) + (pos & 0xFF)) + textEntries, (0x23 - pos) & 0xFF, precision & 0xFF);
              do { floatCount += 1; } while (0);
              floatSlot = floatCount & 0xFF;
              if (floatSlot == 1)
              {
                floatPtr = &floatArg1;
                goto block_44;
              }
              else if (floatSlot == 2)
              {
                floatPtr = &floatArg2;
                goto block_44;
              }
              else
              {
                do { fmt += 1; } while (0);
              }
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else if ((*((u8 *) fmt)) == 0x64)
          {
            if (((u32) (intCount & 0xFF)) < 3U)
            {
              pos += FORMAT_INT();
              do { intCount += 1; } while (0);
              intSlot = intCount & 0xFF;
              if (intSlot == 1)
              {
                intPtr = &intArg1;
                goto block_44;
              }
              else if (intSlot == 2)
              {
                intPtr = &intArg2;
                goto block_44;
              }
              else
              {
                do { fmt += 1; } while (0);
              }
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else if ((*((u8 *) fmt)) == 0x25)
          {
            { s32 off = gTextEntryCount * 0x34; u32 pos2 = pos & 255; char *base = textEntries + off; base[pos2] = 0x25; }
            goto block_43;
          }
          else if ((*((u8 *) fmt)) == 0x73)
          {
            if (strPtr != NULL)
            {
              while (((*((u8 *) strPtr)) != 0) & (((u32)(pos & 0xFF)) < 0x23U))
              {
                { s32 off = gTextEntryCount * 0x34; char *base = textEntries + off; base[pos & 0xFF] = *strPtr; }
                do { strPtr += 1; } while (0);
                do { do { do { pos += 1; } while (0); } while (0); } while (0);
              }
              do { fmt += 1; } while (0);
            }
            else
            {
              goto block_44;
            }
            goto block_45;
          }
          else { break; }
        }
      }
      else
      {
        { s32 off = gTextEntryCount * 0x34; u32 pos2 = pos & 255; char *base = textEntries + off; base[pos2] = *(u8 *)fmt; }
        block_43:
        pos += 1;

        block_44:
        fmt += 1;

        block_45:
        continue;
      }

  }
  *(gTextLength + (gTextEntryCount * 0x34)) = pos;
  gTextEntryCount += 1;
  return 1;
}
