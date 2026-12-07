extern char D_2059250[];
extern char D_2059DB0[];
extern char spritePaletteTable[];
extern struct 
{
  void *block;
} gfxCursor;
extern u8 blinkLevel;
extern char racerRankOrder[];
typedef struct 
{
  s16 f0;
  u8 pad[622];
} Slot_802082DE;
extern Slot_802082DE D_802082DE[];
inline static int inline_fn(s32 arg0, int arg1)
{
  return (arg0 + 0x38) * arg1;
}

void drawRaceRankList(s32 arg0, s32 arg1)
{
  s16 var_s0 = 0x22;
  s16 var_t8 = 0x26;
  s32 temp_v1_10;
  s32 var_t0;
  s32 __repair_var_t0_1;
  s32 i;
  s32 count;
  void *temp_a1_2;
  u8 temp_a0;
  u32 var_a1;
  void *temp_a0_2;
  void *temp_v0;
  void *temp_v0_2;
  void *temp_v0_3;
  void *temp_v0_4;
  void *temp_v0_5;
  void *temp_v0_6;
  void *temp_v1;
  void *temp_v1_11;
  void *temp_v1_12;
  void *temp_v1_13;
  void *temp_v1_14;
  void *temp_v1_15;
  void *temp_v1_16;
  void *temp_v1_17;
  void *temp_v1_18;
  void *temp_v1_19;
  void *temp_v1_20;
  void *temp_v1_21;
  void *temp_v1_22;
  void *temp_v1_23;
  void *temp_v1_24;
  void *temp_v1_25;
  void *temp_v1_26;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *temp_v1_9;
  temp_v1 = gfxCursor.block;
  gfxCursor.block = temp_v1 + 8;
  *((s32 *) (((s8 *) temp_v1) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v1) + 4)) = 0;
  temp_v1_2 = gfxCursor.block;
  var_t8 = 0x26;
  gfxCursor.block = temp_v1_2 + 8;
  *((s32 *) (((s8 *) temp_v1_2) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_2) + 4)) = 0;
  temp_v1_3 = gfxCursor.block;
  gfxCursor.block = temp_v1_3 + 8;
  *((s32 *) (((s8 *) temp_v1_3) + 0)) = 0xFCFFB3FF;
  *((s32 *) (((s8 *) temp_v1_3) + 4)) = 0xFF65FEFF;
  temp_v1_10 = (u32) gfxCursor.block;
  gfxCursor.block = ((void *) temp_v1_10) + 8;
  *((s32 *) (((s8 *) ((void *) temp_v1_10)) + 0)) = 0xFA000000;
  *((s32 *) (((s8 *) ((void *) temp_v1_10)) + 4)) = (s32) (blinkLevel | 0x96FF9600);
  temp_v1_4 = gfxCursor.block;
  gfxCursor.block = temp_v1_4 + 8;
  *((s32 *) (((s8 *) temp_v1_4) + 0)) = 0xFD900000;
  *((s32 **) (((s8 *) temp_v1_4) + 4)) = D_2059250;
  temp_v1_5 = gfxCursor.block;
  gfxCursor.block = temp_v1_5 + 8;
  *((s32 *) (((s8 *) temp_v1_5) + 0)) = 0xF5900000;
  *((s32 *) (((s8 *) temp_v1_5) + 4)) = 0x07080200;
  temp_v1_6 = gfxCursor.block;
  gfxCursor.block = temp_v1_6 + 8;
  *((s32 *) (((s8 *) temp_v1_6) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v1_6) + 4)) = 0;
  temp_v1_7 = gfxCursor.block;
  gfxCursor.block = temp_v1_7 + 8;
  *((s32 *) (((s8 *) temp_v1_7) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) temp_v1_7) + 4)) = 0x0709F400;
  temp_v0 = gfxCursor.block;
  gfxCursor.block = temp_v0 + 8;
  *((s32 *) (((s8 *) temp_v0) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0) + 4)) = 0;
  temp_v1_8 = gfxCursor.block;
  gfxCursor.block = temp_v1_8 + 8;
  *((s32 *) (((s8 *) temp_v1_8) + 0)) = 0xF5800400;
  *((s32 *) (((s8 *) temp_v1_8) + 4)) = 0x80200;
  temp_v1_9 = gfxCursor.block;
  gfxCursor.block = temp_v1_9 + 8;
  *((s32 *) (((s8 *) temp_v1_9) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_9) + 4)) = 0x7C04C;
  temp_v0_2 = gfxCursor.block;
  gfxCursor.block = temp_v0_2 + 8;
  *((s32 *) (((s8 *) temp_v0_2) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_2) + 4)) = 0;
  var_t0 = (u32) gfxCursor.block;
  gfxCursor.block = ((void *) var_t0) + 8;
  {
    u32 xl = 59 << 2;
    u32 w0;
    u32 xbits;
    xbits = (xl & 0xFFF) << 12;
    __repair_var_t0_1 = arg1 & 0xFF; temp_v1_10 = __repair_var_t0_1 * 0xE;
    if (((s32) xl) < 0)
    {
      xl = 0;
    }
    w0 = (inline_fn(temp_v1_10, 4) & 0xFFF) | 0xE4000000;
    *((s32 *) (((s8 *) ((void *) var_t0)) + 0)) = w0 | ((xl & 0xFFF) << 12);
  }
  {
    u32 x = 27 << 2;
    if (((s32) x) < 0)
    {
      x = 0;
    }
    *((s32 *) (((s8 *) ((void *) var_t0)) + 4)) = ((x & 0xFFF) << 12) | (((temp_v1_10 + 0x24) * 4) & 0xFFF);
  }
  temp_v1_11 = gfxCursor.block;
  gfxCursor.block = temp_v1_11 + 8;
  *((s32 *) (((s8 *) temp_v1_11) + 0)) = 0xB4000000;
  *((s32 *) (((s8 *) temp_v1_11) + 4)) = 0;
  temp_v1_12 = gfxCursor.block;
  gfxCursor.block = temp_v1_12 + 8;
  *((s32 *) (((s8 *) temp_v1_12) + 0)) = 0xB3000000;
  *((s32 *) (((s8 *) temp_v1_12) + 4)) = 0x04000400;
  temp_v0_3 = gfxCursor.block;
  gfxCursor.block = temp_v0_3 + 8;
  *((s32 *) (((s8 *) temp_v0_3) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_3) + 4)) = 0;
  temp_v1_13 = gfxCursor.block;
  gfxCursor.block = temp_v1_13 + 8;
  *((s32 *) (((s8 *) temp_v1_13) + 0)) = 0xBA000E02;
  *((s32 *) (((s8 *) temp_v1_13) + 4)) = 0x8000;
  temp_v1_14 = gfxCursor.block;
  gfxCursor.block = temp_v1_14 + 8;
  *((s32 *) (((s8 *) temp_v1_14) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((s8 *) temp_v1_14) + 4)) = 0xFFFCF279;
  temp_v0_4 = gfxCursor.block;
  gfxCursor.block = temp_v0_4 + 8;
  *((s32 *) (((s8 *) temp_v0_4) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_4) + 4)) = 0;
  temp_v1_15 = gfxCursor.block;
  gfxCursor.block = temp_v1_15 + 8;
  *((s32 *) (((s8 *) temp_v1_15) + 0)) = 0xFD500000;
  *((s32 **) (((s8 *) temp_v1_15) + 4)) = D_2059DB0;
  temp_v1_16 = gfxCursor.block;
  gfxCursor.block = temp_v1_16 + 8;
  *((s32 *) (((s8 *) temp_v1_16) + 0)) = 0xF5500000;
  *((s32 *) (((s8 *) temp_v1_16) + 4)) = 0x07080200;
  temp_v0_5 = gfxCursor.block;
  gfxCursor.block = temp_v0_5 + 8;
  *((s32 *) (((s8 *) temp_v0_5) + 0)) = 0xE6000000;
  *((s32 *) (((s8 *) temp_v0_5) + 4)) = 0;
  temp_v1_17 = gfxCursor.block;
  gfxCursor.block = temp_v1_17 + 8;
  *((s32 *) (((s8 *) temp_v1_17) + 0)) = 0xF3000000;
  *((s32 *) (((s8 *) temp_v1_17) + 4)) = 0x0703F800;
  temp_v0_6 = gfxCursor.block;
  gfxCursor.block = temp_v0_6 + 8;
  *((s32 *) (((s8 *) temp_v0_6) + 0)) = 0xE7000000;
  *((s32 *) (((s8 *) temp_v0_6) + 4)) = 0;
  temp_v1_18 = gfxCursor.block;
  gfxCursor.block = temp_v1_18 + 8;
  *((s32 *) (((s8 *) temp_v1_18) + 0)) = 0xF5400200;
  *((s32 *) (((s8 *) temp_v1_18) + 4)) = 0x80200;
  temp_v1_19 = gfxCursor.block;
  gfxCursor.block = temp_v1_19 + 8;
  *((s32 *) (((s8 *) temp_v1_19) + 0)) = 0xF2000000;
  *((s32 *) (((s8 *) temp_v1_19) + 4)) = 0x3C03C;
  i = 0;
  arg0 &= 0xFF;
  temp_a0 = arg0;
  var_a1 = arg0;
  if (temp_a0 != 0)
  {
    do
    {
      temp_a0_2 = gfxCursor.block;
      gfxCursor.block = temp_a0_2 + 8;
      *((s32 *) (((s8 *) temp_a0_2) + 0)) = 0xFD100000;
      {
        s32 offset;
        do
        {
          count = var_a1; offset = (i & 0xFF) + 1;
        }
        while (0);
        *((s32 **) (((s8 *) temp_a0_2) + 4)) = (void *) ((D_802082DE[*(racerRankOrder + (count - offset))].f0 << 5) + spritePaletteTable);
      }
      temp_v1_20 = gfxCursor.block;
      gfxCursor.block = temp_v1_20 + 8;
      *((s32 *) (((s8 *) temp_v1_20) + 0)) = 0xE8000000;
      *((s32 *) (((s8 *) temp_v1_20) + 4)) = 0;
      temp_v1_21 = gfxCursor.block;
      gfxCursor.block = temp_v1_21 + 8;
      *((s32 *) (((s8 *) temp_v1_21) + 0)) = 0xF5000100;
      *((s32 *) (((s8 *) temp_v1_21) + 4)) = 0x07000000;
      do
      {
        temp_v1_22 = gfxCursor.block;
        gfxCursor.block = temp_v1_22 + 8;
        *((s32 *) (((s8 *) temp_v1_22) + 0)) = 0xE6000000;
        *((s32 *) (((s8 *) temp_v1_22) + 4)) = 0;
        temp_v1_23 = gfxCursor.block;
        gfxCursor.block = temp_v1_23 + 8;
        *((s32 *) (((s8 *) temp_v1_23) + 0)) = 0xF0000000;
        *((s32 *) (((s8 *) temp_v1_23) + 4)) = 0x0703C000;
        temp_v1_24 = gfxCursor.block;
        gfxCursor.block = temp_v1_24 + 8;
      }
      while (0);
      *((s32 *) (((s8 *) temp_v1_24) + 0)) = 0xE7000000;
      *((s32 *) (((s8 *) temp_v1_24) + 4)) = 0;
      do { do {
      temp_a1_2 = gfxCursor.block;
      gfxCursor.block = temp_a1_2 + 8;
      *((s32 *) (((s8 *) temp_a1_2) + 0)) = (s32) ((0xE4000000 | ((var_s0 + 0x10) << 0xE)) | (((var_t8 + 0x10) * 4) & 0xFFF));
      *((s32 *) (((s8 *) temp_a1_2) + 4)) = (s32) ((var_s0 << 0xE) | ((var_t8 * 4) & 0xFFF));
      } while (0); } while (0);
      temp_v1_25 = gfxCursor.block;
      gfxCursor.block = temp_v1_25 + 8;
      *((s32 *) (((s8 *) temp_v1_25) + 0)) = 0xB4000000;
      *((s32 *) (((s8 *) temp_v1_25) + 4)) = 0;
      temp_v1_26 = gfxCursor.block;
      gfxCursor.block = temp_v1_26 + 8;
      gfxCursor.block = temp_v1_26 + 8;
      *((s32 *) (((s8 *) temp_v1_26) + 0)) = 0xB3000000;
      *((s32 *) (((s8 *) temp_v1_26) + 4)) = 0x04000400;
      var_t8 += 0xE;
      i += 1;
    }
    while (((u32) (i & 0xFF)) < ((u32) (var_a1 = count)));
  }
}

