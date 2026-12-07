#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern void *gfxCursor;
typedef struct { u32 w0,w1; } FillPacket;
#define PACKET() (((FillPacket * volatile *)&gfxCursor)[0]++)
#define PUT(dst,x,y,op) do { \
  s32 tx = (x); s32 bits; s32 ty; \
  if (tx >= 0) { if (tx < 321) { bits = tx & 1023; bits <<= 14; bits |= (op); } else bits = (op) | (320 << 14); } else bits = (op); \
  if (bits == 0) ty = (y); else ty = (y); \
  if (ty >= 0) { if (ty < 241) (dst) = bits | ((ty & 1023) << 2); else (dst) = bits | (240 << 2); } else (dst) = bits; \
} while (0)
#define PUT3(dst,x,y,op) do { \
  s32 tx = (x); s32 bits; s32 ty; \
  if (tx >= 0) { if (tx < 321) { tx &= 1023; tx <<= 14; bits = tx | (op); } else bits = (op) | (320 << 14); } else bits = (op); \
  ty = (y); \
  if (ty >= 0) { if (ty < 241) (dst) = bits | ((ty & 1023) << 2); else (dst) = bits | (240 << 2); } else (dst) = bits; \
} while (0)
#define RECT(x,y,s,t) do { FillPacket *p = PACKET(); PUT(p->w0,x,y,0xF6000000); PUT(p->w1,s,t,0); } while (0)
#define NOOP() do { FillPacket *p = PACKET(); p->w0 = 0xC0000000; p->w1 = 0; } while (0)
/* Emits a fill-rectangle display list for (left, top)-(right, bottom), clamped to the screen, followed by a no-op padding command. */
void func_802249A0_code_80222D60(s16 left, s16 right, s16 top, s16 bottom)
{
 { FillPacket *fillCmd = ((FillPacket **)&gfxCursor)[0]++; PUT(fillCmd->w0,right,bottom,0xF6000000); PUT(fillCmd->w1,left,bottom-1,0); }
 RECT(right,top+1,left,top);
 { FillPacket **cursorPtr = (FillPacket **)&gfxCursor;
 FillPacket *fillCmd = (*cursorPtr)++;
 fillCmd->w0 = 0xC0000000; fillCmd->w1 = 0;
 { FillPacket *clipCmd = (*(FillPacket *volatile *)cursorPtr)++;
 { 
do {
  s32 tx = (left); s32 bits; s32 ty;
  if (tx >= 0) { if (tx < 321) { tx &= 1023; tx <<= 14; bits = tx | (0xF6000000); } else bits = (0xF6000000) | (320 << 14); } else { do { do { bits = (0xF6000000); } while(0); } while(0); }
  ty = (top);
  if (ty >= 0) { if (ty < 241) (clipCmd->w0) = bits | ((ty & 1023) << 2); else { do { do { (clipCmd->w0) = bits | (240 << 2); } while(0); } while(0); } } else { do { do { (clipCmd->w0) = bits; } while(0); } while(0); }
} while(0);
 do {
  s32 tx = (left-1); s32 bits; s32 ty;
  if (tx >= 0) { if (tx < 321) { bits = tx & 1023; bits <<= 14; bits |= (0); } else bits = (0) | (320 << 14); } else bits = (0);
  if (bits == 0) ty = (bottom); else ty = (bottom);
  if (ty >= 0) { if (ty < 241) (clipCmd->w1) = bits | ((ty & 1023) << 2); else (clipCmd->w1) = bits | (240 << 2); } else (clipCmd->w1) = bits;
} while(0);
} }
 }
 RECT(right+1,top,right,bottom);
 NOOP();
}

