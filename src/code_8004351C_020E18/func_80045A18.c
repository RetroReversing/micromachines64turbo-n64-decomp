#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = gfxCursor[0]; gfxCursor[0] = _g + 1; _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = gfxCursor[0]; gfxCursor[0] = _g + 1; _g->words.w0 = (a); _g->words.w1 = (b); }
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
s32 findObjectEntry();
s32 buildObjectMatrix();
s32 osVirtualToPhysical();
s32 drawObjectParts();
s32 drawObjectPartsWide();
extern s32 raceHudPage;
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
extern Gfx *gfxCursor[];
extern void *renderState;
extern char D_800B2CD9[];
extern u32 gNodeTableCount;
extern s32 nodeDataTable;
extern u8 gSoundTableMode;
typedef struct 
{
  s32 f0;
  u8 pad[16];
} Slot_800B2E10;
extern Slot_800B2E10 D_800B2E10[];
extern char D_800B2E14[];
extern char D_800B2E18[];
extern char D_800B2E1C[];
extern char playerRacerSlot[];
extern char racerSlots[];
extern s32 effectCycleSlot;
extern char D_A026870[];
extern s32 _Genld;
extern s32 osRecvMesg;
inline static u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Emits the display-list commands that draw one object: its matrix, a part draw, and render state setup. */ void func_80045A18(void *object)
{
  void *arg0 = object;
  void *state;
  s32 sp10[3];
  s32 *var_v0_2;
  s32 *temp_a0;
  s32 *temp_a0_3;
  
  s32 *temp_s0;
  s32 *temp_s0_2;
  s32 *temp_v0;
  s32 *temp_v1;
  s32 *cmdPtr;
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
  s32 entryOffset;
  s32 evenIndex;
  s32 matrixBuf;
  s32 var_a0;
  s32 entryIndex;
  s32 var_v0;
  u32 typeId;
  u32 objType;
  s32 partKind;
  s32 temp;
  if ((gSoundTableMode != 5) || ((*((u32 *) inline_fn((char *) arg0, 0x30))) != 0x34))
  {
    sp10[0] = *((s32 *) (((char *) arg0) + 0x14));
    {
      sp10[1] = *((s32 *) (((char *) arg0) + 0x18));
      sp10[2] = *((s32 *) (((char *) arg0) + 0x1C));
      state = renderState;
      matrixBuf = *((s32 *) (((char *) state) + 0x11308));
      *((s32 *) inline_fn((char *) state, 0x11308)) = (s32) (matrixBuf + 0x40);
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
      buildObjectMatrix(arg0, matrixBuf);
      gRawWords(gfxCursor[0]++, 0x01040040, osVirtualToPhysical(matrixBuf));
      { gRawWords(gfxCursor[0]++, 0xE7000000, 0); gRawWords(gfxCursor[0]++, 0xB900031D, 0x552078); }
    }
    gRawWords(gfxCursor[0]++, 0xFCFFFFFF, 0xFFFE793C);
    gRawWords(gfxCursor[0]++, 0xB6000000, -1);
    gRawWords(gfxCursor[0]++, 0xB7000000, 0x20205);
    objType = *((u32 *) inline_fn((char *) arg0, 0x30));
    if (((u32) gNodeTableCount) < objType)
    {
      temp = ((s32) (((s32) 0x54) - ((s32) objType))) / 2;
      gRawWords(gfxCursor[0]++, 0xBC002C06, findObjectEntry(*inline_fn(D_800B2CD9, evenIndex = temp * 2), *((u8 *) inline_fn((char *) arg0, 0x3D))));
      if ((0x53 - evenIndex) == (*((u32 *) (0x30 + ((char *) arg0)))))
      {
        entryIndex = evenIndex;
      }
      else
      {
        entryIndex = (temp * 2) + 1;
      }
      entryOffset = entryIndex * 0x14;
      if ((*((s32 *) inline_fn(D_800B2E1C, entryOffset))) != 0)
      {
        gRawWords(gfxCursor[0]++, 0xBC003C06, *((s32 *) (D_800B2E1C + entryOffset)));
      }
      gRawWords(gfxCursor[0]++, 0xBC001006, (*((s32 *) (D_800B2E18 + entryIndex * 0x14))) - (*((s32 *) inline_fn(D_800B2E14, entryIndex * 0x14))));
      if (((u16) (*((u16 *) inline_fn((char *) arg0, 0x3C)))) < 8U)
      {
        gRawWords(gfxCursor[0]++, 0x06000000, D_800B2E10[entryIndex].f0);
      }
    }
    else
    {
      typeId = *((u32 *) inline_fn((char *) arg0, 0x30));
      if ((*((s32 *) ((typeId * 4) + nodeDataTable))) != 0)
      {
        partKind = *((u8 *) inline_fn((char *) arg0, 0x50));
        if (partKind == 0xFF)
        {
          if (gSoundTableMode == 5)
          if (typeId == 0x1D)
          {
            s32 *cmdEnd;
            cmdPtr = gfxCursor[0];
            gfxCursor[0] = inline_fn((s8 *) cmdPtr, 8);
            *((s32 *) inline_fn((char *) cmdPtr, 0)) = 0xE7000000;
            *((s32 *) inline_fn((char *) cmdPtr, 4)) = 0;
            cmdEnd = gfxCursor[0];
            gfxCursor[0] = ((s8 *) cmdEnd) + 8;
            *((s32 *) (((char *) cmdEnd) + 0)) = 0xFD100000;
            *((s32 **) inline_fn((char *) cmdEnd, 4)) = (void *) ((effectCycleSlot << 5) + D_A026870);
            gRawWords(gfxCursor[0]++, 0xE8000000, 0);
            gRawWords(gfxCursor[0]++, 0xF5000100, 0x07000000);
            gRawWords(gfxCursor[0]++, 0xE6000000, 0);
            gRawWords(gfxCursor[0]++, 0xF0000000, 0x0703C000);
            gRawWords(gfxCursor[0]++, 0xE7000000, 0);
          }
          if (raceHudPage >= 0x15)
          {
            if (((raceHudPage == 0x17) | (raceHudPage == 0x19)) != 0)
            {
              gDPSetPrimColor(gfxCursor[0]++, 0, 0, 0x18, 0xa8, 0xc0, 0xff);
            }
            else
            {
              gDPSetPrimColor(gfxCursor[0]++, 0, 0, 0x10, 0xc0, 0x10, 0xff);
            }
          }
          gRawWords(gfxCursor[0]++, 0x06000000, *((s32 *) (((*((u32 *) (((char *) arg0) + 0x30))) * 4) + nodeDataTable)));
        }
        else
          if (partKind == 0xFA)
        {
          drawObjectPartsWide(playerRacerSlot);
        }
        else
        {
          if ((u8)(*(volatile u8 *)((char *)arg0 + 0x50) + 0x10) < 5U) {
            drawObjectParts(*(u8 *)((char *)arg0 + 0x50) * 0x4D0 + (char *)&_Genld + 0x36C);
          } else if ((u8)(*(volatile u8 *)((char *)arg0 + 0x50) + 0x1A) < 4U) {
            drawObjectParts(*(u8 *)((char *)arg0 + 0x50) * 0x4D0 + (char *)&osRecvMesg + 0xB0);
          } else {
            drawObjectParts(*(u8 *)((char *)arg0 + 0x50) * 0x4D0 + racerSlots);
          }
        }
      }
    }
    gRawWords(gfxCursor[0]++, 0xBD000000, 0);
    *((s32 *) (((char *) arg0) + 0x14)) = sp10[0];
    *((s32 *) inline_fn((char *) arg0, 0x18)) = sp10[1];
    *((s32 *) inline_fn((char *) arg0, 0x1C)) = sp10[2];
  }
}


