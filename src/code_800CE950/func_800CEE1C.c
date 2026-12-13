#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
#define FIELD(p,T,n) (*(T *)((char *)(p)+(n)))
extern s32 gRaceObjectCount;
extern void *objectListHead;
typedef struct { s32 f0; u8 pad[12]; } Slot_802082B8;
extern Slot_802082B8 D_802082B8[];

/* Searches the track grids of the race objects flagged at +0xA4 for the cell whose id matches cellId. On a hit it records the owning object, column, row and cell address in outCell and writes the address into each race slot. */
void func_800CEE1C(void *outCell, s16 cellId) {
 char pad[24];
 s32 row,col,i,objectCount,bound,id,skipType,cellIndex,gridBase;
 void *obj,*out,*cellPtr;
 u16 cellId16; u8 cellType;
 obj=objectListHead;
 out=outCell;
 if(obj){
 skipType=8; id=cellId; objectCount=gRaceObjectCount;
 do {
 if(FIELD(obj,u16,0xA4)){
 row=0;
 if(FIELD(obj,s32,0x7C)>0) do {
 col=0;
 if(FIELD(obj,s32,0x78)>0) do {
 cellIndex=row+col*FIELD(obj,s32,0x7C);
 gridBase=FIELD(obj,s32,0x9C);
 cellPtr=(void *)(cellIndex*10+gridBase);
 cellId16=FIELD(cellPtr,u16,4);
 cellType=FIELD(cellPtr,u8,6);
 if(cellType==skipType) { ++col; continue; }
 if((cellId16&65535)!=id) { ++col; continue; }
  FIELD(out,void *,0)=obj;
 FIELD(out,s16,4)=col;
 FIELD(out,s16,6)=row;
 FIELD(out,s32,8)=(row+col*FIELD(obj,s32,0x7C))*10+FIELD(obj,s32,0x9C);
 bound=objectCount; i=0;
 if(objectCount>0) do {
 D_802082B8[(i*4+i)*8-i].f0=FIELD(out,s32,8);
 ++i;
 } while(i<bound);
 ++col;
 } while(col<FIELD(obj,s32,0x78));
 ++row;
 } while(row<FIELD(obj,s32,0x7C));
 }
 obj=FIELD(obj,void *,0xC0);
 if(!obj) { if(objectCount<=0) return; }
 } while(obj);
 }
}
