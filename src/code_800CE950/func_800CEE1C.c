#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define FIELD(p,T,n) (*(T *)((char *)(p)+(n)))
extern s32 D_80093274;
extern void *D_80132838;
typedef struct { s32 f0; u8 pad[12]; } Slot_802082B8;
extern Slot_802082B8 D_802082B8[];
void func_800CEE1C(void *arg0, s16 arg1) {
 char pad[24];
 s32 row,col,i,n,bound,id,skip,idx,base;
 void *p,*out,*cell;
 u16 h; u8 b;
 p=D_80132838;
 out=arg0;
 if(p){
 skip=8; id=arg1; n=D_80093274;
 do {
 if(FIELD(p,u16,0xA4)){
 row=0;
 if(FIELD(p,s32,0x7C)>0) do {
 col=0;
 if(FIELD(p,s32,0x78)>0) do {
 idx=row+col*FIELD(p,s32,0x7C);
 base=FIELD(p,s32,0x9C);
 cell=(void *)(idx*10+base);
 h=FIELD(cell,u16,4);
 b=FIELD(cell,u8,6);
 if(b==skip) { ++col; continue; }
 if((h&65535)!=id) { ++col; continue; }
  FIELD(out,void *,0)=p;
 FIELD(out,s16,4)=col;
 FIELD(out,s16,6)=row;
 FIELD(out,s32,8)=(row+col*FIELD(p,s32,0x7C))*10+FIELD(p,s32,0x9C);
 bound=n; i=0;
 if(n>0) do {
 D_802082B8[(i*4+i)*8-i].f0=FIELD(out,s32,8);
 ++i;
 } while(i<bound);
 ++col;
 } while(col<FIELD(p,s32,0x78));
 ++row;
 } while(row<FIELD(p,s32,0x7C));
 }
 p=FIELD(p,void *,0xC0);
 if(!p) { if(n<=0) return; }
 } while(p);
 }
}


