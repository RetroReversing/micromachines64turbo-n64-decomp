#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetCombine
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = D_800AD1E4[0]; D_800AD1E4[0] = _g + 1; _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPLoadSync
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#endif
#ifndef gDPLoadTLUTCmd
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetTile
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#endif
#ifndef gDPTileSync
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#endif
s32 func_80044080();
s32 func_8004B2EC();
s32 osVirtualToPhysical();
s32 func_800E7DD4();
s32 func_800E87B8();
extern s32 D_80093278;
typedef struct 
{
  char pad[44];
  s16 value;
} __repair_member_s16_2C;
typedef struct 
{
  char pad[20];
  s32 value;
} __repair_member_s32_14;
typedef struct 
{
  char pad[24];
  s32 value;
} __repair_member_s32_18;
typedef struct 
{
  char pad[28];
  s32 value;
} __repair_member_s32_1C;
typedef struct 
{
  u16 value;
} __repair_global_u16;
extern __repair_global_u16 D_80094438;
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *D_800AD1E4[];
extern void *D_800AD200;
extern char D_800B2CD9[];
extern u32 D_800B2D78;
extern s32 D_800B2D90;
extern u8 D_800B2D94;
typedef struct 
{
  s32 f0;
  u8 pad[16];
} Slot_800B2E10;
extern Slot_800B2E10 D_800B2E10[];
extern char D_800B2E14[];
extern char D_800B2E18[];
extern char D_800B2E1C[];
extern char D_800BE450[];
extern char D_800BFE40[];
extern s32 D_800FFC90;
extern char D_A026870[];
extern s32 _Genld;
extern s32 osRecvMesg;
inline static u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_80045A18(void *arg0)
{
  void *_cur1;
  s32 sp10[3];
  s32 *var_v0_2;
  s32 *temp_a0;
  s32 *temp_a0_3;
  
  s32 *temp_s0;
  s32 *temp_s0_2;
  s32 *temp_v0;
  s32 *temp_v1;
  s32 *temp_v1_10;
  s32 *temp_v1_11;
  s32 *temp_v1_12;
  s32 *temp_v1_13;
  s32 *temp_v1_14;
  s32 *temp_v1_15;
  s32 *temp_v1_2;
  s32 *temp_v1_3;
  s32 *temp_v1_4;
  s32 *temp_v1_5;
  s32 *temp_v1_7;
  s32 *temp_v1_8;
  s32 *var_v1;
  s32 temp_a2;
  s32 temp_s2;
  s32 temp_s3;
  s32 var_a0;
  s32 var_a1;
  s32 var_v0;
  u32 temp_a0_2;
  u32 temp_v1_6;
  s32 temp_v1_9;
  s32 temp;
  if ((D_800B2D94 != 5) || ((*((u32 *) inline_fn((char *) arg0, 0x30))) != 0x34))
  {
    sp10[0] = *((s32 *) (((char *) arg0) + 0x14));
    {
      sp10[1] = *((s32 *) (((char *) arg0) + 0x18));
      sp10[2] = *((s32 *) (((char *) arg0) + 0x1C));
      _cur1 = D_800AD200;
      temp_s3 = *((s32 *) (((char *) _cur1) + 0x11308));
      *((s32 *) inline_fn((char *) _cur1, 0x11308)) = (s32) (temp_s3 + 0x40);
      if ((*((u8 *) inline_fn((char *) arg0, 0x40))) != 0)
      {
        *((s32 *) (((char *) arg0) + 0x14)) = (s32) (*((s16 *) (((char *) arg0) + 0x28)));
        *((s32 *) (((char *) arg0) + 0x18)) = (s32) (*((s16 *) inline_fn((char *) arg0, 0x2A)));
        *((s32 *) (((char *) arg0) + 0x1C)) = (s32) (*((s16 *) inline_fn((char *) arg0, 0x2C)));
      }
      else
      {
        (*((__repair_member_s16_2C *) arg0)).value = (s16) (((u16) (*((s16 *) inline_fn((char *) arg0, 0x2C)))) + D_80094438.value);
        ((__repair_member_s32_14 *) arg0)->value = (s32) (*((s16 *) inline_fn((char *) arg0, 0x28)));
        ((__repair_member_s32_18 *) arg0)->value = (s32) (*((s16 *) inline_fn((char *) arg0, 0x2A)));
        ((__repair_member_s32_1C *) arg0)->value = (s32) (*((s16 *) inline_fn((char *) arg0, 0x2C)));
        *((s16 *) (((char *) arg0) + 0x2C)) = (s16) (((u16) (*((s16 *) (((char *) arg0) + 0x2C)))) - D_80094438.value);
      }
      func_8004B2EC(arg0, temp_s3);
      gRawWords(D_800AD1E4[0]++, 0x01040040, osVirtualToPhysical(temp_s3));
      { gDPPipeSync(D_800AD1E4[0]++); gRawWords(D_800AD1E4[0]++, 0xB900031D, 0x552078); }
    }
    gDPSetCombine(D_800AD1E4[0]++, 0xffffff, 0xFFFE793C);
    gRawWords(D_800AD1E4[0]++, 0xB6000000, -1);
    gRawWords(D_800AD1E4[0]++, 0xB7000000, 0x20205);
    temp_v1_6 = *((u32 *) inline_fn((char *) arg0, 0x30));
    if (((u32) D_800B2D78) < temp_v1_6)
    {
      temp = ((s32) (((s32) 0x54) - ((s32) temp_v1_6))) / 2;
      gRawWords(D_800AD1E4[0]++, 0xBC002C06, func_80044080(*inline_fn(D_800B2CD9, temp_s2 = temp * 2), *((u8 *) inline_fn((char *) arg0, 0x3D))));
      if ((0x53 - temp_s2) == (*((u32 *) (0x30 + ((char *) arg0)))))
      {
        var_a1 = temp_s2;
      }
      else
      {
        var_a1 = (temp * 2) + 1;
      }
      temp_a2 = var_a1 * 0x14;
      if ((*((s32 *) inline_fn(D_800B2E1C, temp_a2))) != 0)
      {
        gRawWords(D_800AD1E4[0]++, 0xBC003C06, *((s32 *) (D_800B2E1C + temp_a2)));
      }
      gRawWords(D_800AD1E4[0]++, 0xBC001006, (*((s32 *) (D_800B2E18 + (temp_s2 = var_a1 * 0x14)))) - (*((s32 *) inline_fn(D_800B2E14, temp_s2))));
      if (((u16) (*((u16 *) inline_fn((char *) arg0, 0x3C)))) < 8U)
      {
        gRawWords(D_800AD1E4[0]++, 0x06000000, D_800B2E10[var_a1].f0);
      }
    }
    else
    {
      temp_a0_2 = *((u32 *) inline_fn((char *) arg0, 0x30));
      if ((*((s32 *) ((temp_a0_2 * 4) + D_800B2D90))) != 0)
      {
        temp_v1_9 = *((u8 *) inline_fn((char *) arg0, 0x50));
        if (temp_v1_9 == 0xFF)
        {
          if ((D_800B2D94 == 5) && (temp_a0_2 == 0x1D))
          {
            s32 *var_v0_2_a1;
            temp_v1_10 = D_800AD1E4[0];
            D_800AD1E4[0] = inline_fn((s8 *) temp_v1_10, 8);
            *((s32 *) inline_fn((char *) temp_v1_10, 0)) = 0xE7000000;
            *((s32 *) inline_fn((char *) temp_v1_10, 4)) = 0;
            var_v0_2_a1 = D_800AD1E4[0];
            D_800AD1E4[0] = ((s8 *) var_v0_2_a1) + 8;
            *((s32 *) (((char *) var_v0_2_a1) + 0)) = 0xFD100000;
            *((s32 **) inline_fn((char *) var_v0_2_a1, 4)) = (void *) ((D_800FFC90 << 5) + D_A026870);
            gDPTileSync(D_800AD1E4[0]++);
            gDPSetTile(D_800AD1E4[0]++, 0, 0, 0, 0x100, 7, 0, 0, 0, 0, 0, 0, 0);
            gDPLoadSync(D_800AD1E4[0]++);
            gDPLoadTLUTCmd(D_800AD1E4[0]++, 7, 0xf);
            gDPPipeSync(D_800AD1E4[0]++);
          }
          if (D_80093278 >= 0x15)
          {
            if (((D_80093278 == 0x17) | (D_80093278 == 0x19)) != 0)
            {
              gDPSetPrimColor(D_800AD1E4[0]++, 0, 0, 0x18, 0xa8, 0xc0, 0xff);
            }
            else
            {
              gDPSetPrimColor(D_800AD1E4[0]++, 0, 0, 0x10, 0xc0, 0x10, 0xff);
            }
          }
          gRawWords(D_800AD1E4[0]++, 0x06000000, *((s32 *) (((*((u32 *) (((char *) arg0) + 0x30))) * 4) + D_800B2D90)));
        }
        else
          if (temp_v1_9 == 0xFA)
        {
          func_800E87B8(D_800BE450);
        }
        else
        {
          if (((u32) (((*((u8 *) (((char *) arg0) + 0x50))) + 0x10) & 0xFF)) < 5U)
          {
            var_a0 = (*((u8 *) inline_fn((char *) arg0, 0x50))) * 0x4D0;
            var_v0_2 = inline_fn(&_Genld, 0x36C);
          }
          else
            if (((u32) (((*((u8 *) (((char *) arg0) + 0x50))) + 0x1A) & 0xFF)) < 4U)
          {
            var_v0_2 = inline_fn(&osRecvMesg, 0xB0);
            
              do { var_a0 = (*((u8 *) (((char *) arg0) + 0x50))) * 0x4D0; } while (0);
            
          }
          else
          {
            var_a0 = (*((u8 *) (((char *) arg0) + 0x50))) * 0x4D0;
            var_v0_2 = D_800BFE40;
          }
          func_800E7DD4(var_a0 + (s8 *)var_v0_2);
        }
      }
    }
    gRawWords(D_800AD1E4[0]++, 0xBD000000, 0);
    *((s32 *) (((char *) arg0) + 0x14)) = sp10[0];
    *((s32 *) inline_fn((char *) arg0, 0x18)) = sp10[1];
    *((s32 *) inline_fn((char *) arg0, 0x1C)) = sp10[2];
  }
}

