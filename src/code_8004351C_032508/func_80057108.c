#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern volatile u8 hudCurveTable[];
extern char hudSlotRecords[];
#define H(o) (*(u16 *)(slot+(o)))
#define B(o) (*(u8 *)(slot+(o)))
#define W(o) (*(s32 *)(slot+(o)))
static inline int linear(char *slot, int k, u8 a) { return (H(2)-k)-a; }
static inline int lookup(s32 x,s32 n,int k,char *slot) { u8 b=*(volatile u8 *)(slot+1); return (s8)b * (s8)hudCurveTable[x-(n-k)]; }
static inline int lk2(s32 x,s32 n,int k,s32 b) { return b * (s8)hudCurveTable[x-(n-k)]; }
static inline int lk3(s32 x,s32 n,int k,s32 b) { return (s8)hudCurveTable[x-(n-k)] * b; }
static inline int ix(s32 x,s32 n,int k) { return x-(n-k); }
/* Computes the displayed HUD value for one slot from its curve mode, applying a countdown and the slot's scale and offset. */
s16 func_80057108(s32 slotId)
{
 u32 value;
 s16 span;
 s32 tIndex,pos,product;
 s32 length;
 u32 triangle;
 u8 curveMode, rawByte;
 char *slot = hudSlotRecords + (slotId&255)*36;
 if ((u32)H(0x22)<(u32)H(2)) rawByte=B(0x23); else rawByte=B(3);
 if(H(0x20)!=0) { H(0x20)--; return *(s16 *)(slot+0xe); }
 curveMode=B(0);
 switch(curveMode) {
 case 0: value=rawByte&255; break;
 case 1:
  pos=rawByte&255; length=H(2);
  if((s32)length-17>=pos) { char *q; do { q=slot; } while(0); do { value=linear(q,17,rawByte); } while (0); }
  else goto tail;
  break;
 case 2: span=H(2)-(rawByte&255); goto triangle;
 case 3: tIndex=rawByte&255; do { do { value=(u32)(tIndex*(tIndex+1))>>1; } while (0); }while(0); break;
 case 4:
  pos=rawByte&255; length=H(2);
  if((s32)length-17>=pos) goto curved;
 tail:
  value=(s8)*(volatile u8 *)(slot+1); do { value=lk3(pos,length,16,value); } while (0);
  W(0x18)=0x1000;
  break;
 curved:
  span=H(2)-17-rawByte;
 triangle:
  triangle=span*(span+1);
  triangle+=triangle>>31; value=triangle>>1;
  break;
 }
 if ((s32)H(0x22)<H(2)+3) H(0x22)++;
 if(B(0)!=1 && rawByte>=H(2)) return *(s16 *)(slot+0xa);
 do { do { product=(s16)value*W(0x18); } while (0); }while(0);
 if(product<0) product+=4095;
 return (s16)(H(6)+(product>>12));
}

