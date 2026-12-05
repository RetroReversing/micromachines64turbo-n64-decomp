#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern volatile u8 D_80096560[];
extern char D_80096574[];
#define H(o) (*(u16 *)(p+(o)))
#define B(o) (*(u8 *)(p+(o)))
#define W(o) (*(s32 *)(p+(o)))
static inline int linear(char *p, int k, u8 a) { return (H(2)-k)-a; }
static inline int lookup(s32 x,s32 n,int k,char *p) { u8 b=*(volatile u8 *)(p+1); return (s8)b * (s8)D_80096560[x-(n-k)]; }
static inline int lk2(s32 x,s32 n,int k,s32 b) { return b * (s8)D_80096560[x-(n-k)]; }
static inline int lk3(s32 x,s32 n,int k,s32 b) { return (s8)D_80096560[x-(n-k)] * b; }
static inline int ix(s32 x,s32 n,int k) { return x-(n-k); }
s16 func_80057108(s32 id)
{
 u32 val;
 s16 n;
 s32 t,x,prod;
 s32 len;
 u32 tri;
 u8 mode, a;
 char *p = D_80096574 + (id&255)*36;
 if ((u32)H(0x22)<(u32)H(2)) a=B(0x23); else a=B(3);
 if(H(0x20)!=0) { H(0x20)--; return *(s16 *)(p+0xe); }
 mode=B(0);
 switch(mode) {
 case 0: val=a&255; break;
 case 1:
  x=a&255; len=H(2);
  if((s32)len-17>=x) { char *q; do { q=p; } while(0); do { val=linear(q,17,a); } while (0); }
  else goto tail;
  break;
 case 2: n=H(2)-(a&255); goto triangle;
 case 3: t=a&255; do { do { val=(u32)(t*(t+1))>>1; } while (0); }while(0); break;
 case 4:
  x=a&255; len=H(2);
  if((s32)len-17>=x) goto curved;
 tail:
  val=(s8)*(volatile u8 *)(p+1); do { val=lk3(x,len,16,val); } while (0);
  W(0x18)=0x1000;
  break;
 curved:
  n=H(2)-17-a;
 triangle:
  tri=n*(n+1);
  tri+=tri>>31; val=tri>>1;
  break;
 }
 if ((s32)H(0x22)<H(2)+3) H(0x22)++;
 if(B(0)!=1 && a>=H(2)) return *(s16 *)(p+0xa);
 do { do { prod=(s16)val*W(0x18); } while (0); }while(0);
 if(prod<0) prod+=4095;
 return (s16)(H(6)+(prod>>12));
}

