#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *D_800AD1E4;
void func_8002B7C4(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5)
{
    u32 arg0_copy;
    u32 arg1_copy;
    s32 arg2_copy;
    s32 arg3_copy;
    s32 arg4_copy;
    u8 arg5_copy;
  s32 __repair_entry_temp_t4;
  s32 *temp_a1_2;
  s32 *temp_v1;
  s32 *temp_v1_10;
  s32 *temp_v1_12;
  s32 *temp_v1_13;
  s32 *temp_v1_14;
  volatile int pad;
  s32 *temp_v1_15;
  s32 *temp_v1_16;
  s32 *temp_v1_17;
  s32 *temp_v1_18;
  s32 *temp_v1_19;
  s32 *temp_v1_20;
  s32 *temp_v1_21;
  s32 *temp_v1_22;
  s32 *temp_v1_23;
  s32 *temp_v1_24;
  s32 *temp_v1_2;
  s32 *temp_v1_3;
  s32 *temp_v1_4;
  s32 *temp_v1_5;
  s32 *temp_v1_6;
  s32 *temp_v1_7;
  s32 *temp_v1_8;
  s32 *temp_v1_9;
  s32 *var_v1;
  s32 temp_a0;
  
  s32 temp_a1;
  s32 temp_t3;
  s32 temp_t4;
  s32 temp_v1_11;
  s32 var_v0;
  u32 temp_a2;
  u32 var_t1;
  u32 var_t2;
    Gfx **__base_D_800AD1E4;

    arg0_copy = arg0;
    arg1_copy = arg1;
    arg2_copy = arg2;
    arg3_copy = arg3;
    arg4_copy = arg4;
    arg5_copy = arg5;
    __base_D_800AD1E4 = &D_800AD1E4;
  {
    Gfx *gfx;
    gfx = (*__base_D_800AD1E4);
    do { gDPPipeSync(gfx++); } while (0);
    do { { Gfx *__fence_gfx; do { __fence_gfx = gfx; } while (0); gRawWords(__fence_gfx++, 0xBA001402, 0); } } while (0);
    do { gRawWords(gfx++, 0xBA000602, 0); } while (0);
    do { { Gfx *__fence_gfx; do { __fence_gfx = gfx; } while (0); gRawWords(__fence_gfx++, 0xBA001301, 0); } } while (0);
    do { gRawWords(gfx++, 0xBA000C02, 0x2000); } while (0);
    do { { Gfx *__fence_gfx; do { do { __fence_gfx = gfx; } while (0); } while (0); gRawWords(__fence_gfx++, 0xBA000E02, 0); } } while (0);
    do { gRawWords(gfx++, 0xB6000000, -1); } while (0);
    do { gRawWords(gfx++, 0xB7000000, 4); } while (0);
    (*__base_D_800AD1E4) = gfx;
  }
  if (arg5_copy != 0)
  {
    { Gfx **__fence___base_D_800AD1E4; do { __fence___base_D_800AD1E4 = __base_D_800AD1E4; } while (0); var_v1 = (*__fence___base_D_800AD1E4); }
    (*__base_D_800AD1E4) = (s32 *) (((s8 *) var_v1) + 8);
    *((s32 *) (((char *) var_v1) + 0)) = 0xB900031D;
    var_v0 = 0x504240;
    *((s32 *) (((char *) var_v1) + 4)) = var_v0;
      do { temp_v1_9 = (*__base_D_800AD1E4); } while (0);
  }
  else
  {
    var_v1 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = (s32 *) ((s8 *) var_v1 + 8);
    *((s32 *) (((char *) var_v1) + 0)) = 0xB900031D;
    var_v0 = 0x552048;
    *((s32 *) (((char *) var_v1) + 4)) = var_v0;
      do { temp_v1_9 = (*__base_D_800AD1E4); } while (0);
  }
  (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_9 + 8);
  *((s32 *) (((char *) temp_v1_9) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) temp_v1_9) + 4)) = 0xFFFCF279;
  temp_v1_10 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_10 + 8);
  *((s32 *) (((char *) temp_v1_10) + 0)) = 0xBB000001;
  *((s32 *) (((char *) temp_v1_10) + 4)) = 0;
  var_t2 = 0;
  if (arg0_copy > var_t2)
  {
    do
    {
      var_t1 = 0;
      if (arg1_copy != 0)
      {
        __repair_entry_temp_t4 = temp_t4;
        temp_t4 = ((var_t2 * 4) & 0xFFF) << 0xC;
        temp_t3 = (((var_t2 + 0x10) * 4) & 0xFFF) << 0xC;
        do
        {
          do
          {
            do
            {
              do
              {
                temp_v1_11 = arg2_copy + var_t2;
              }
              while (0);
            }
            while (0);
          }
          while (0);
        }
        while (0);
        __repair_rows:
        {
          temp_v1_12 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_12 + 8);
          *((s32 *) (((char *) temp_v1_12) + 0)) = ((arg0_copy - 1) & 0xFFF) | 0xFD100000;
          *((s32 *) (((char *) temp_v1_12) + 4)) = arg4_copy;
          temp_v1_13 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_13 + 8);
          *((s32 *) (((char *) temp_v1_13) + 0)) = 0xF5100A00;
          *((s32 *) (((char *) temp_v1_13) + 4)) = 0x07010040;
          temp_v1_14 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_14 + 8);
          *((s32 *) (((char *) temp_v1_14) + 0)) = 0xE6000000;
          *((s32 *) (((char *) temp_v1_14) + 4)) = 0;
          temp_v1_15 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_15 + 8);
          do
          {
            do
            {
              temp_a0 = (var_t1 * 4) & 0xFFF;
            }
            while (0);
          }
          while (0);
          var_v0 = (temp_a0 | 0xF4000000); *((s32 *) (((char *) temp_v1_15) + 0)) = __repair_entry_temp_t4 | var_v0;
          temp_a2 = var_t1 + 0x10;
          temp_a1 = (temp_a2 * 4) & 0xFFF;
          *((s32 *) (((char *) temp_v1_15) + 4)) = (s32) (temp_t3 | (temp_a1 | 0x07000000));
          temp_v1_16 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_16 + 8);
          *((s32 *) (((char *) temp_v1_16) + 0)) = 0xE7000000;
          *((s32 *) (((char *) temp_v1_16) + 4)) = 0;
          temp_v1_17 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_17 + 8);
          *((s32 *) (((char *) temp_v1_17) + 0)) = 0xF5100A00;
          *((s32 *) (((char *) temp_v1_17) + 4)) = 0x10040;
          temp_v1_18 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_18 + 8);
          *((s32 *) (((char *) temp_v1_18) + 0)) = (temp_a0 | 0xF2000000) | __repair_entry_temp_t4;
          *((s32 *) (((char *) temp_v1_18) + 4)) = (s32) (temp_t3 | temp_a1);
          temp_a1_2 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_a1_2 + 8);
          temp_a1 = arg3_copy + var_t1;
          var_v0 = ((((temp_v1_11 + 0x10) * 4) & 0xFFF) << 0xC); *((s32 *) (((char *) temp_a1_2) + 0)) = var_v0 | ((((temp_a1 + 0x10) * 4) & 0xFFF) | 0xE4000000);
          *((s32 *) (((char *) temp_a1_2) + 4)) = (s32) ((((temp_v1_11 * 4) & 0xFFF) << 0xC) | ((temp_a1 * 4) & 0xFFF));
          temp_v1_19 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_19 + 8);
          *((s32 *) (((char *) temp_v1_19) + 0)) = 0xB4000000;
          *((s32 *) (((char *) temp_v1_19) + 4)) = 0;
          temp_v1_20 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_20 + 8);
          *((s32 *) (((char *) temp_v1_20) + 0)) = 0xB3000000;
          *((s32 *) (((char *) temp_v1_20) + 4)) = 0x04000400;
          temp_v1_21 = (*__base_D_800AD1E4);
          (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_21 + 8);
          *((s32 *) (((char *) temp_v1_21) + 0)) = 0xC0000000;
          var_t1 = temp_a2;
          *((s32 *) (((char *) temp_v1_21) + 4)) = 0;
        }

        if (var_t1 < arg1_copy)
        {
          goto __repair_rows;
        }
      }
      var_t2 += 0x10;
    }
    while (var_t2 < arg0_copy);
  }
  temp_v1_22 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_22 + 8);
  *((s32 *) (((char *) temp_v1_22) + 0)) = 0xE7000000;
  *((s32 *) (((char *) temp_v1_22) + 4)) = 0;
  temp_v1_23 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_23 + 8);
  *((s32 *) (((char *) temp_v1_23) + 0)) = 0xB900031D;
  *((s32 *) (((char *) temp_v1_23) + 4)) = 0x552078;
  temp_v1_24 = (*__base_D_800AD1E4);
  (*__base_D_800AD1E4) = (s32 *) ((s8 *) temp_v1_24 + 8);
  *((s32 *) (((char *) temp_v1_24) + 0)) = 0xBA001301;
  *((s32 *) (((char *) temp_v1_24) + 4)) = 0x80000;
}

