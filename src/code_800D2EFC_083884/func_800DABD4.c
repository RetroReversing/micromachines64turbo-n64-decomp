#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define GFX(g, a, b) do {     Gfx *_g = *g;     *g = _g + 1;     _g->words.w0 = (unsigned int)(a);     _g->words.w1 = (unsigned int)(b); } while (0)
typedef union 
{
  struct 
  {
    unsigned int w0;
    unsigned int w1;
  } words;
  long long force_structure_alignment;
} Gfx;
extern Gfx *gfxCursor;
extern u8 gBlinkPhase;
extern s32 spriteAxisU;
extern s32 spriteAxisV;
extern void *gObjectListHead;
s32 loadEnvVectorPair(s32 *, s32 *);
s32 drawEffectSprite(void *, u8);
s32 drawTexturedObject(void *);
s32 emitSpriteTextureState(void *);
s32 drawTexturedSprite(void *, u32);
inline static char *inline_fn(void *arg0)
{
  return ((char *) arg0) + 0x54;
}

/* Sets up the render state, then draws each object in the linked list whose depth lies in the given range, dispatching on its type. */
void func_800DABD4(s16 arg0, s16 arg1)
{
  void *objNode;
  void *nextNode;
  s32 depth;
  s32 depthMax, depthMin;
  u8 subType;
  loadEnvVectorPair(&spriteAxisU, &spriteAxisV);
  {
    Gfx **gfxp = &gfxCursor;
    s32 cmdE700;
    GFX(gfxp, cmdE700 = 0xE7000000, 0);
    GFX(gfxp, 0xB6000000, -1);
    { Gfx *p = (*gfxp)++; p->words.w0 = cmdE700; p->words.w1 = 0; }
    GFX(gfxp, 0xB900031D, 0x504A50);
    GFX(gfxp, 0xB7000000, 0x205);
    GFX(gfxp, 0xBA001301, 0x80000);
    GFX(gfxp, 0xBA000C02, 0x2000);
    GFX(gfxp, 0xFCFFFFFF, 0xFFFCF279);
    GFX(gfxp, 0xBB000001, 0x80008000);
    GFX(gfxp, 0xBA000E02, 0x8000);
    {
      Gfx *packet;
      do {
        packet = *gfxp;
      } while (0);
      *gfxp = packet + 1;
      packet->words.w0 = cmdE700;
      packet->words.w1 = 0;
    }
  }
  objNode = gObjectListHead;
  if (objNode != NULL)
  {
    Gfx **gfxp;
    u32 sync = 0xE7000000;
    for (depthMax = arg0; 0;) {}
    for (depthMin = arg1; 0;) {}
    gfxp = &gfxCursor;
    do
    {
      nextNode = *((void **) (((char *) objNode) + 0x48));
      depth = *((s32 *) (((char *) objNode) + 0x18));
      if (depth < depthMax)
      if (depth >= depthMin)
      {
        if ((*((u16 *) (((char *) objNode) + 0x46))) == 0x16)
        {
          drawEffectSprite(objNode, gBlinkPhase);
        }
        else
          if ((*((u16 *) (((char *) objNode) + 0x46))) == 2)
        {
          subType = *((u8 *) inline_fn(objNode));
          if (subType == 0)
          {
            GFX(gfxp, 0xE7000000, 0);
            GFX(gfxp, 0xBA000E02, 0);
            GFX(gfxp, 0xFCFFFFFF, 0xFFFDF2F9);
            if (gBlinkPhase == 0)
            {
              GFX(gfxp, 0xFA000000, 0xFFD924FF);
            }
            else
            {
              GFX(gfxp, 0xFA000000, 0xFF9900FF);
            }
            GFX(gfxp, 0xE7000000, 0);
            emitSpriteTextureState(((char *) objNode) + 0x10);
            GFX(gfxp, 0xE7000000, 0);
            GFX(gfxp, 0xBA000E02, 0x8000);
            GFX(gfxp, 0xFCFFFFFF, 0xFFFCF279);
            GFX(gfxp, 0xE7000000, 0);
          }
          else
          {
            drawTexturedSprite(((char *) objNode) + 0x10, (*((u8 *) (((char *) objNode) + 0x55))) >> 1);
          }
        }
        else
          if ((*((u16 *) (((char *) objNode) + 0x46))) == 1)
        {
          drawTexturedObject(objNode);
        }
      }
      objNode = nextNode;
    }
    while (objNode != NULL);
  }
}
