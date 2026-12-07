#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
void osViSetSpecialFeatures(u32);
typedef struct { u32 w0,w1; } Cmd;
#define CMD(a,b) do { Cmd *p = (*dl)++; p->w0 = (a); p->w1 = (b); } while (0)
extern u8 D_0E09AC20[], D_0E09AC40[], D_0E09AC60[], D_0E09AC80[];
#define REUSE(a,b) do { Cmd *p = *dl; next = p+1; *dl = next; p->w0 = (a); p->w1 = (b); } while (0)
#define TLUT(addr,tmem) CMD(tex,(u32)(addr)); REUSE(tile,0); CMD(0xF5000000 | (tmem),targ); REUSE(load,0); REUSE(tlut,pal); REUSE(sync,0)
/* Appends RDP setup commands to the display list, then loads three 16-entry palettes (TLUTs) into texture memory at 0x110, 0x120 and 0x130. */ void func_8022AA00_code_8022AA00(void) {
    register Cmd **dl = (Cmd **)&gfxCursor;
    register u32 sync, tex, tile, targ, load, tlut, pal;
    Cmd *next;
CMD(sync = 0xE7000000,0);
osViSetSpecialFeatures(0x80);
CMD(0xBA001402,0);
CMD(0xBA000602,0x40);
CMD(0xBA001301,0);
CMD(0xBA000C02,0);
CMD(0xB6000000,-1);
CMD(0xB900031D,0x0C087008);
CMD(0xFCFFFFFF,0xFFFCF279);
CMD(0xBB000001,0);
CMD(0xBA000E02,0x8000);
{ Cmd *p = *dl; Cmd *next = p; *dl = ++next; p->w0 = sync; p->w1 = 0; }
CMD(tex = 0xFD100000,(u32)D_0E09AC20);
CMD(tile = 0xE8000000,0);
CMD(0xF5000100,targ = 0x07000000);
CMD(load = 0xE6000000,0);
CMD(tlut = 0xF0000000,pal = 0x0703C000);
REUSE(sync,0);
TLUT(D_0E09AC40,0x110);
TLUT(D_0E09AC60,0x120);
TLUT(D_0E09AC80,0x130);
}
