#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_800AD1E4;
typedef struct { u32 w0,w1; } FillPacket;
#define PACKET() (((FillPacket * volatile *)&D_800AD1E4)[0]++)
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
void func_802249A0_code_80222D60(s16 x0, s16 x1, s16 y0, s16 y1)
{
 { FillPacket *p = ((FillPacket **)&D_800AD1E4)[0]++; PUT(p->w0,x1,y1,0xF6000000); PUT(p->w1,x0,y1-1,0); }
 RECT(x1,y0+1,x0,y0);
 { FillPacket **head = (FillPacket **)&D_800AD1E4;
 FillPacket *p = (*head)++;
 p->w0 = 0xC0000000; p->w1 = 0;
 { FillPacket *r = (*(FillPacket *volatile *)head)++;
 { 
do {
  s32 tx = (x0); s32 bits; s32 ty;
  if (tx >= 0) { if (tx < 321) { tx &= 1023; tx <<= 14; bits = tx | (0xF6000000); } else bits = (0xF6000000) | (320 << 14); } else { do { do { bits = (0xF6000000); } while(0); } while(0); }
  ty = (y0);
  if (ty >= 0) { if (ty < 241) (r->w0) = bits | ((ty & 1023) << 2); else { do { do { (r->w0) = bits | (240 << 2); } while(0); } while(0); } } else { do { do { (r->w0) = bits; } while(0); } while(0); }
} while(0);
 do {
  s32 tx = (x0-1); s32 bits; s32 ty;
  if (tx >= 0) { if (tx < 321) { bits = tx & 1023; bits <<= 14; bits |= (0); } else bits = (0) | (320 << 14); } else bits = (0);
  if (bits == 0) ty = (y1); else ty = (y1);
  if (ty >= 0) { if (ty < 241) (r->w1) = bits | ((ty & 1023) << 2); else (r->w1) = bits | (240 << 2); } else (r->w1) = bits;
} while(0);
} }
 }
 RECT(x1+1,y0,x1,y1);
 NOOP();
}

