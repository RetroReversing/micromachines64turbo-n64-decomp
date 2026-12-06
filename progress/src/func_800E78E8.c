#define UB(p,o) (*(u8 *)((s8 *)(p)+(o)))
#define SH(p,o) (*(s16 *)((s8 *)(p)+(o)))
#define CT (*(s32 *)((s8 *)arg0+0x3C8))
#define VX (*(volatile s32 *)((s8 *)arg0+0x3C8))
#define UPDATE(p,d,x,j,k) t = SH(p,d); SH(p,d) = (s32)((f32)t + (f32)((k SH(x,j)) - t)*rate)
void setRacerSlotData(void *, s32, s32);
void *getSlotTableAddr(void *, s16, s32, s32);
extern f64 D_800CDCA0;
s32 func_800E78E8(void *arg0) {
 f32 rate; f64 one; s32 t; s16 i,n,m,flags; s32 cond,a,bb,s1,s2,s5,s6,x5,x6;
#define b bb
 void *q,*r,*s,*p;
 cond=1; i=0;
 if (CT) {
  one=D_800CDCA0;
  do {
   p=arg0+(((i<<16)>>11)+0x3D0);
   s5=UB(p,10); s6=UB(p,8); s1=UB(p,6); do { do { do { s2=UB(p,4); } while (0); } while (0); } while (0); a=UB(p,2); b=UB(p,0);
   flags=(s5>=s6)&(s1>=s2);
   if (!flags || (n=i+1,a<b)) {
    if (a<b) {
     q=getSlotTableAddr(arg0,i,a,1);
     rate=(f32)(one/(f64)(UB(q,6)-UB(p,1)));
     UPDATE(p,0x12,q,0,+); UPDATE(p,0x14,q,2,+); UPDATE(p,0x16,q,4,+);
     UB(p,1)++;
     if (UB(p,1)>=UB(q,6)) { SH(p,0x12)=SH(q,0); SH(p,0x14)=SH(q,2); SH(p,0x16)=SH(q,4); UB(p,2)++; UB(p,1)=0; }
     a=s1;
    } else { a=s1; }
    if (a<s2) {
     r=getSlotTableAddr(arg0,i,a,0);
     rate=(f32)(one/(f64)(UB(r,6)-UB(p,5)));
     UPDATE(p,0xC,r,0,-); UPDATE(p,0xE,r,2,-); UPDATE(p,0x10,r,4,-);
     UB(p,5)++;
     if (UB(p,5)>=UB(r,6)) { SH(p,0xC)=-SH(r,0); SH(p,0xE)=-SH(r,2); SH(p,0x10)=-SH(r,4); UB(p,6)++; UB(p,5)=0; }
    }
    a=s5;
    if (a<s6) {
     s1=(s16)i;
     s=getSlotTableAddr(arg0,s1,a,2);
     rate=(f32)(one/(f64)(UB(s,6)-UB(p,9)));
     UPDATE(p,0x18,s,0,+); UPDATE(p,0x1A,s,2,+); n=i+1; UPDATE(p,0x1C,s,4,+);
     UB(p,9)++;
     if (UB(p,9)>=UB(s,6)) { SH(p,0x18)=SH(s,0); SH(p,0x1A)=SH(s,2); SH(p,0x1C)=SH(s,4); UB(p,10)++; UB(p,9)=0; goto bump; }
    } else { bump: n=i+1; }
   }
   i=(n=i+1);
  } while (i!=VX);
  cond=1; i=0;
  if (CT) {
   s32 count=VX;
   do {
    p=arg0+((((s32)i<<16)>>11)+0x3D0);
    a=UB(p,2); bb=UB(p,0); x5=UB(p,10); x6=UB(p,8);
    flags=(x5>=x6)&((s32)(s16)UB(p,6)>=(s32)(s16)UB(p,4));
    if (!flags || (m=i+1,a<bb)) { cond=0; m=i+1; }
    i=(m=i+1);
   } while (i!=count);
  }
 }
 if(cond&255) {
  do { do { do {
  if (!UB(arg0,0x3BE)) { UB(arg0,0x3BF)=1; return 1; }
  setRacerSlotData(arg0,*(s32 *)((s8 *)arg0+0x3B0),UB(arg0,0x3BE));
  } while (0); } while (0); } while (0);
 }
 return 0;
}
