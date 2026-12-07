#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
inline static u8 __repair_inline(u8 a)
{
  return a;
}

s32 stringLength(u8 *);
s32 charToGlyphIndex(u8);
/* Converts each character of text to its font glyph index, writes the 16-bit glyphs to out, terminates with zero, and returns out. */ void *func_802389F8_code_8022EED0(u8 *text, void *out)
{
    u32 temp;
  u8 __repair_call_argument;
  s16 i;
  u8 *src;
  u32 glyph;
  void *dst;
  src = text;
  dst = out;
  i = 0;
  loop_1:
  if (i < stringLength(text))
  {
    temp = *src;
    temp = __repair_inline(temp);
    glyph = temp;
    src += 1;
    __repair_call_argument = glyph;
    {
      glyph = charToGlyphIndex(__repair_call_argument);
    }
    if ((u16)glyph)
    {
      {
        void *__fence_var_s1;
        {
          __fence_var_s1 = dst;
        }
        *((s8 *) (((s8 *) __fence_var_s1) + 0)) = (s8) (glyph >> 8);
      }
      dst = dst + 1;
      *((u8 *) (((s8 *) dst) + 0)) = glyph;
      dst = dst + 1;
    }
    i += 1;
    goto loop_1;
  }

  *((s8 *) (((s8 *) dst) + 0)) = 0;
  return out;
}

