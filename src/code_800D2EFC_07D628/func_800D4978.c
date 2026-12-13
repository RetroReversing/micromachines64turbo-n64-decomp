#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 lzReadBits();
s32 initHuffmanTables();
s32 decodeHuffmanSymbol();
extern s16 gHuffClassBits[];
extern s32 lzBytesWritten;
extern s32 lzWritePos;
extern char huffClassFirstCode[];
extern s32 huffTableEndCode;
extern u8 D_80109540[];
extern char D_8010A540[];
inline static int inline_fn(s32 arg0, s32 arg1)
{
  return arg0 + arg1;
}

/* LZ-decompresses a stream into a ring buffer: symbols below 0x100 are literal bytes, larger ones copy an earlier run, and 0x100 ends the stream. */ void func_800D4978(s32 arg0, s32 arg1)
{
  char *__base_D_8010A540;
  s32 temp_a0;
  s32 temp_a1;
  s32 temp_s0;
  s32 temp_s2;
  s32 outIndex;
  s32 temp_v1_2;
  s32 var_a0;
  s32 var_a1;
  s32 var_a2;
  s32 ringPos;
  s32 symbol;
  char *__base_D_800FFCA0;
  ringPos = 0;
  initHuffmanTables();
  __base_D_8010A540 = D_8010A540;
  __base_D_800FFCA0 = gHuffClassBits;
  for (;;)
  {
    symbol = decodeHuffmanSymbol(arg0);
    if (symbol != 0x100)
    {
      if (!(symbol >= 0x100))
      {
        outIndex = lzWritePos;
        lzWritePos = inline_fn(outIndex, 1);
        *((u8 *) inline_fn(arg1, outIndex)) = symbol;
        lzBytesWritten += 1;
        *((u8 *) ((char *)(ringPos + (int) __base_D_8010A540))) = symbol;
        ringPos = inline_fn(ringPos, 1);
        ringPos = (-(ringPos != huffTableEndCode)) & ringPos;
      }
      else
      {
        temp_s0 = (((s32) symbol) - ((s32) 0x101)) / 62;
        temp_s2 = symbol - inline_fn(temp_s0 * 0x3E, 0xFE);
        var_a0 = ringPos - inline_fn(inline_fn(lzReadBits(arg0, *((s16 *) ((temp_s0 * 2) + __base_D_800FFCA0))), temp_s2), *((s32 *) ((temp_s0 * 4) + huffClassFirstCode)));
        var_a1 = ringPos;
        if (var_a0 < 0)
        {
          var_a0 += huffTableEndCode;
        }
        var_a2 = 0;
        if (var_a2 < temp_s2)
        {
          for (;;)
          {
          {
            temp_v1_2 = lzWritePos;
            lzWritePos = inline_fn(temp_v1_2, 1);
            *((u8 *) inline_fn(arg1, temp_v1_2)) = *((u8 *) (D_8010A540 + var_a0));
            lzBytesWritten += 1;
            *((u8 *) ((char *)(var_a1 + (int) __base_D_8010A540))) = *((u8 *) ((char *)(var_a0 + (int) __base_D_8010A540)));
            temp_a0 = inline_fn(var_a0, 1);
            var_a1 = inline_fn(var_a1, 1);
            var_a1 = (-(var_a1 != huffTableEndCode)) & var_a1;
            var_a0 = (-(temp_a0 != huffTableEndCode)) & temp_a0;
            var_a2 += 1;
          }

          if (var_a2 < temp_s2)
          {
            continue;
          }
          break;
          }
        }
        ringPos += temp_s2;
        if (ringPos >= huffTableEndCode)
        {
          ringPos -= huffTableEndCode;
        }
      }
      continue;
    }
    break;
  }

}

