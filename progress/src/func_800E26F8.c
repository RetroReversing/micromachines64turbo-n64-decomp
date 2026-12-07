extern void *gfxCursor;
extern f32 D_800CD9F0;
extern s32 sortQueueCount, gSessionOverlayDataStart, D_80132834, D_80132840, D_801328C0;
extern u8 D_80132850[], D_80132898;
typedef struct { f32 depth; u8 index; u8 pad[3]; } DrawOrder;
typedef struct { u8 transform[0x20]; u8 *color; s32 a,b; u16 type; u16 pad; } DrawItem;
extern DrawOrder sortQueueDepths[];
extern DrawItem sortQueueObjects[];
s32 func_8013095C(void *);
void func_800617C0(s16,s16);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void func_8012E230(s32,s32,void*);
void emitObjectDisplayList(s32);
void func_800DFB34(s32);
#define CMD(a,b) do { u32 *p = *dl; *dl = p+2; p[0] = (a); p[1] = (b); } while(0)
void func_800E26F8(void) {
 u16 lastType=0xFFFF;
 s16 lastDepth=10000;
 s32 slot;
 s32 i;
 f32 adjust;
 DrawItem *item;
 s32 d, scale;
 u32 intensity;
 { void **dl = &gfxCursor;
 CMD(0xE7000000,0); CMD(0xBA001301,0x80000); CMD(0xBA000C02,0x2000); }
 D_801328C0=D_80132840;
 D_80132840=0;
 i=0;
 if (i<sortQueueCount) {

  slot=0;
  do {
   item=&sortQueueObjects[sortQueueDepths[i].index];
   switch (item->type) {
   case 0:
    func_800617C0(lastDepth,(s16)(s32)(sortQueueDepths[i].depth+40.0f));
    { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB900031D,0x552008); CMD(0xFC40FE81,-0xC07); CMD(0xBA000E02,0x8000); CMD(0xB6000000,-1); CMD(0xB7000000,0x1204); CMD(0xBB000001,0x80008000); }
    { DrawItem *mesh = item;
    if (D_80132898 && (d=func_8013095C(item->color)-400)>=0) { intensity=128-d/((D_80132834-400)/88); if (intensity<40) intensity=40; } else intensity=128;
    intensity=(intensity*gSessionOverlayDataStart)>>12;
    scale=intensity;
    { typedef struct { u8 r,g,b; } RGB; RGB *out=(RGB *)(D_80132850+slot);
    do {
    out->r=(u32)(scale*mesh->color[0xA0])>>7;
    out->g=(u32)(scale*mesh->color[0xA1])>>7;
    out->b=(u32)(scale*mesh->color[0xA2])>>7; } while (0); }
    loadTransformMatrix(mesh); setTransformOrigin(mesh);
    func_8012E230(mesh->a,mesh->b,mesh->color); }
    lastDepth=(s16)(s32)(sortQueueDepths[i].depth+40.0f);
    break;
   case 1:
    if (lastType!=1) { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB6000000,-1); CMD(0xB7000000,0x22205); }
    emitObjectDisplayList(*(s32 *)item);
    break;
   case 2:
    if (lastType!=2) { void **dl = &gfxCursor; CMD(0xE7000000,0); CMD(0xB6000000,-1); CMD(0xB7000000,1); CMD(0xBB000001,0x80008000); CMD(0xB900031D,0x504A50); CMD(0xBA000E02,0); CMD(0xFCFF97FF,0xFF2DFEFF); CMD(0xFA000000,0x191919A0); }
    func_800DFB34(*(s32 *)item);
    break;
   }
   lastType=item->type;
   i++;
  } while (i<sortQueueCount);
 }
 func_800617C0(lastDepth,-10000);
}
