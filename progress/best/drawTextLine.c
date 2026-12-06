s32 setTextDrawParams();
s32 addFormattedTextEntry(s32 *, s16, s16, f32, f32, f32, s32, s32, s32, u8 *);
s32 getGlyphWidth();
s32 func_800E6280();
extern s32 D_800CDC28;
extern u16 menuWobbleTable[];
extern s16 textCenterX;
extern u8 D_80125430;
void drawTextLine(u8 *str, s16 len, u32 width, s32 offset, u8 draw)
{
  struct 
  {
    u8 chr[15];
    volatile u8 mode;
  } text;
  s32 rem;
  s32 diff;
  s32 xb;
  s32 yb;
  s32 prev;
  s32 x;
  s32 y;
  char idx;
  s32 initial;
  s32 value;
  s32 w;
  u8 ch;
  f32 zero;
  text.mode = draw;
  initial = func_800E6280(str, len);
  prev = textCenterX;
  if (D_80125430)
  {
    s32 r = (s16) initial;
    value = prev + ((r + ((((s32) (width & 65535)) - r) / 2)) / 2);
  }
  else
  {
    value = prev + 17;
  }
  textCenterX = value;
  D_80125430 = 0;
  {
    s32 expected = (u16) width;
    s32 measured = (s16) initial;
    diff = expected - measured;
  }
  rem = initial;
  {
    s32 half = diff / 2;
    xb = half - 148;
  }
  if (diff <= (0 - 1))
  {
    diff += 3;
  }
  diff >>= 2;
  {
    s32 vertical = ((u16) textCenterX) - diff;
    xb += 3; yb = vertical + 3;
  }
  rem = initial;
  if (((s16) len) > 0)
  {
    s32 off = offset;
    zero = 0.0f;
    do
    {
      s32 pre_y;
      s32 glyph_half;
      ch = str[((s16) len) - ((unsigned long long) 1)];
      idx = (len + off) - 1;
      {
        s32 next = rem - ((s8) getGlyphWidth(ch, 0));
        s32 base_x;
        rem = next;
        base_x = xb + next;
        w = menuWobbleTable[(s8) idx];
        x = base_x - w;
        pre_y = yb - (((s16) next) / 2);
        glyph_half = (((s16) w) / 2) - 32;
      }
      {
        s32 mode = text.mode;
        if (1)
        {
        }
        y = pre_y + glyph_half;
        if (mode)
        {
          text.chr[0] = ch;
          if (1)
          {
            text.chr[1] = 0;
          }
          setTextDrawParams(0, 0, 0, 0, 0, 0, 0);
          addFormattedTextEntry(&D_800CDC28, x + 160, y + 120, zero, zero, zero, 0, 0, 0, text.chr);
        }
      }
      --len;
    }
    while (((s16) len) > 0);
  }
}

