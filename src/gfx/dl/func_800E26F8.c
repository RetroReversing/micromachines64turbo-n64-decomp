#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern void *gfxCursor;
extern f32 D_800CD9F0;
extern s32 sortQueueCount, gSessionOverlayDataStart, D_80132834, D_80132840, D_801328C0;
extern u8 D_80132850[], D_80132898;
typedef struct { f32 depth; u8 index; u8 pad[3]; } DrawOrder;
typedef struct { u8 transform[0x20]; u8 *color; s32 a,b; u16 type; u16 pad; } DrawItem;
extern DrawOrder sortQueueDepths[];
extern DrawItem sSortQueueItems[];
s32 func_8013095C(void *);
void drawDepthBand(s16,s16);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void func_8012E230(s32,s32,void*);
void emitObjectDisplayList(s32);
void emitTrackSlotQuads(s32);
#define CMD(a,b) do { u32 *p = *dl; *dl = p+2; p[0] = (a); p[1] = (b); } while(0)
void func_800E26F8(void) {
 u16 lastType=0xFFFF;
 s16 lastDepth=10000;
 s32 colorOffset;
 s32 queueIndex;
 f32 adjust;
 DrawItem *queueItem;
 s32 dist, shade;
 u32 intensity;
 { void **dl = &gfxCursor;
 CMD(0xE7000000,0); CMD(0xBA001301,0x80000); CMD(0xBA000C02,0x2000); }
 D_801328C0=D_80132840;
 D_80132840=0;
 queueIndex=0;
 if (queueIndex<sortQueueCount) {

  colorOffset=0;
  do {
   queueItem=&sSortQueueItems[sortQueueDepths[queueIndex].index];
   switch (queueItem->type) {
   case 0:
    drawDepthBand(lastDepth,(s16)(s32)(sortQueueDepths[queueIndex].depth+40.0f));
    { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB900031D,0x552008); CMD(0xFC40FE81,-0xC07); CMD(0xBA000E02,0x8000); CMD(0xB6000000,-1); CMD(0xB7000000,0x1204); CMD(0xBB000001,0x80008000); }
    { DrawItem *mesh = queueItem;
    if (D_80132898 && (dist=func_8013095C(queueItem->color)-400)>=0) { intensity=128-dist/((D_80132834-400)/88); if (intensity<40) intensity=40; } else intensity=128;
    intensity=(intensity*gSessionOverlayDataStart)>>12;
    shade=intensity;
    { typedef struct { u8 r,g,b; } RGB; RGB *out=(RGB *)(D_80132850+colorOffset);
    do {
    out->r=(u32)(shade*mesh->color[0xA0])>>7;
    out->g=(u32)(shade*mesh->color[0xA1])>>7;
    out->b=(u32)(shade*mesh->color[0xA2])>>7; } while (0); }
    loadTransformMatrix(mesh); setTransformOrigin(mesh);
    func_8012E230(mesh->a,mesh->b,mesh->color); }
    lastDepth=(s16)(s32)(sortQueueDepths[queueIndex].depth+40.0f);
    break;
   case 1:
    if (lastType!=1) { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB6000000,-1); CMD(0xB7000000,0x22205); }
    emitObjectDisplayList(*(s32 *)queueItem);
    break;
   case 2:
    if (lastType!=2) { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB6000000,-1); CMD(0xB7000000,1); CMD(0xBB000001,0x80008000); CMD(0xB900031D,0x504A50); CMD(0xBA000E02,0); CMD(0xFCFF97FF,0xFF2DFEFF); CMD(0xFA000000,0x191919A0); }
    emitTrackSlotQuads(*(s32 *)queueItem);
    break;
   }
   lastType=queueItem->type;
   queueIndex++;
  } while (queueIndex<sortQueueCount);
 }
 drawDepthBand(lastDepth,-10000);
}
