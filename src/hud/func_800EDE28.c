#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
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
extern char *gameState;
extern u8 hudFoundGroupIndex;
extern s32 *D_80108140;
extern s32 *D_80108144;
extern char *raceHudBase;
extern u8 hudEntryKeys[];
extern s32 D_E038AA0;
extern s32 D_E0416A0;
extern s32 D_E0418A0;
extern s32 D_E04A4A0;
extern s32 D_E04A6A0;
extern s32 D_E0532A0;
extern s32 D_E0534A0;
extern s32 D_E05C0A0;
extern s32 D_E05C2A0;
extern s32 D_E064EA0;
extern s32 D_E0650A0;
extern s32 D_E06DCA0;
extern s32 D_E06DEA0;
extern s32 D_E076AA0;
extern s32 D_E076CA0;
extern s32 D_E07F8A0;

/* Draws a HUD panel into the display list: picks the texture and tile sources for panelId and the found group, then blits a tile grid at (originX, originY). */ void func_800EDE28(s16 panelId, s16 originX, s32 originY)
{
  s32 entryKey;
  s32 hudMode;
  u32 tileX;
  u32 tileY;
  s16 originYShort;

  entryKey = hudEntryKeys[*(u8 *)(gameState + 0x72)];
  hudMode = *(u16 *)(raceHudBase + 0x898);
  if (hudMode < 0x15)
  {
    if (hudMode >= 0x11) goto ready;
  }
  {
    if (panelId == 6 || panelId == 10 || ((u32)(entryKey - 0x10) < 2 && panelId == 5) || ((u32)(entryKey - 0x10) < 2 && panelId == 0x11))
    {
      D_80108144 = &D_E064EA0;
      D_80108140 = &D_E05C2A0;
    }
    else
    {
      switch (hudFoundGroupIndex)
      {
        case 0: D_80108144 = &D_E04A4A0; D_80108140 = &D_E0418A0; break;
        case 1: D_80108144 = &D_E0532A0; D_80108140 = &D_E04A6A0; break;
        case 2: D_80108144 = &D_E06DCA0; D_80108140 = &D_E0650A0; break;
        case 3: D_80108144 = &D_E05C0A0; D_80108140 = &D_E0534A0; break;
        case 4: D_80108144 = &D_E064EA0; D_80108140 = &D_E05C2A0; break;
        case 5: D_80108144 = &D_E0416A0; D_80108140 = &D_E038AA0; break;
        case 6: D_80108144 = &D_E076AA0; D_80108140 = &D_E06DEA0; break;
        default: D_80108144 = &D_E07F8A0; D_80108140 = &D_E076CA0; break;
      }
    }
  }
ready:
  originYShort = originY;
  gRawWords(gfxCursor[0]++, 0xE7000000, 0);
  gRawWords(gfxCursor[0]++, 0xBA001402, 0);
  gRawWords(gfxCursor[0]++, 0xBA000602, 0);
  gRawWords(gfxCursor[0]++, 0xBA001301, 0);
  gRawWords(gfxCursor[0]++, 0xBA000C02, 0x2000);
  gRawWords(gfxCursor[0]++, 0xBA000E02, 0);
  gRawWords(gfxCursor[0]++, 0xB6000000, -1);
  gRawWords(gfxCursor[0]++, 0xB7000000, 4);
  gRawWords(gfxCursor[0]++, 0xB900031D, 0x5041C8);
  gRawWords(gfxCursor[0]++, 0xFCFFFFFF, 0xFFFCF279);
  gRawWords(gfxCursor[0]++, 0xBA000E02, 0x8000);
  gRawWords(gfxCursor[0]++, 0xBB000001, 0);
  gRawWords(gfxCursor[0]++, 0xFD100000, (u32)D_80108144);
  gRawWords(gfxCursor[0]++, 0xE8000000, 0);
  gRawWords(gfxCursor[0]++, 0xF5000100, 0x07000000);
  gRawWords(gfxCursor[0]++, 0xE6000000, 0);
  gRawWords(gfxCursor[0]++, 0xF0000000, 0x073FC000);
  gRawWords(gfxCursor[0]++, 0xE7000000, 0);
  tileX = 0;
  do
  {
    tileY = 0;
    do
    {
      gRawWords(gfxCursor[0]++, 0xFD4800DF, (u32)D_80108140);
      gRawWords(gfxCursor[0]++, 0xF5480A00, 0x07014050);
      gRawWords(gfxCursor[0]++, 0xE6000000, 0);
      gRawWords(gfxCursor[0]++, 0xF4000000 | _SHIFTL(tileX * 4, 12, 12) | _SHIFTL(tileY * 4, 0, 12),
                0x07000000 | _SHIFTL((tileX + 0x20) * 4, 12, 12) | _SHIFTL((tileY + 0x20) * 4, 0, 12));
      gRawWords(gfxCursor[0]++, 0xE7000000, 0);
      gRawWords(gfxCursor[0]++, 0xF5480A00, 0x00014050);
      gRawWords(gfxCursor[0]++, 0xF2000000 | _SHIFTL(tileX * 4, 12, 12) | _SHIFTL(tileY * 4, 0, 12),
                _SHIFTL((tileX + 0x20) * 4, 12, 12) | _SHIFTL((tileY + 0x20) * 4, 0, 12));
      gRawWords(gfxCursor[0]++, 0xE4000000 | _SHIFTL((originX + tileX + 0x20) * 4, 12, 12) | _SHIFTL((originYShort + tileY + 0x20) * 4, 0, 12),
                _SHIFTL((originX + tileX) * 4, 12, 12) | _SHIFTL((originYShort + tileY) * 4, 0, 12));
      gRawWords(gfxCursor[0]++, 0xB4000000, 0);
      gRawWords(gfxCursor[0]++, 0xB3000000, 0x04000400);
      tileY += 0x20;
    } while (tileY < 0xA0);
    tileX += 0x20;
  } while (tileX < 0xE0);
  gRawWords(gfxCursor[0]++, 0xE7000000, 0);
  gRawWords(gfxCursor[0]++, 0xB900031D, 0x552078);
  gRawWords(gfxCursor[0]++, 0xBA000E02, 0);
  gRawWords(gfxCursor[0]++, 0xBA001301, 0x80000);
}

