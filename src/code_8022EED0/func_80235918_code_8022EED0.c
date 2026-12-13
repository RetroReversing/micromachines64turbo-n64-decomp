#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 aiSeqTable[], aiSeqTypeTable[], aiSeqModeTable[], aiSeqCountTable[], gAiRawPaths[], aiRawPathLens[];
typedef struct { u8 code, len; } SeqPair;
#define SEQ(k) (*(SeqPair **)(aiSeqTable + (k)*8))
#define MODE(k) aiSeqModeTable[(k)*60]
#define ADD(c,l) do { rows[n].code=(c); rows[n].len=(l); ++n; } while(0)
#define PREFIX() do { dbl=(u8)pos*2; rows[0].code=9; rows[0].len=1; rows[1].code=0; rows[1].len=dbl; n=2; } while(0)
#define FIND_END() do { for (;;) { u8 c=p->code; if (c==255) { --p; break; } p=p+1; } } while(0)
#define WALK_BACK() do { if (p->code==10) --p; else { if(p->len>=left) { rows[n].code=p->code; rows[n].len=left; } else { rows[n].code=p->code; rows[n].len=p->len; --p; } left-=rows[n].len; ++n; } } while(left>0)
typedef struct { s8 a,b; } SignedPair;
#define REVERSE() do { if(n) { s16 last=n-1; for(i=0;i!=n;i++) { *(SignedPair *)&rev[last-i] = *(SignedPair *)&rows[i]; } for(i=0;i!=n;i++) *(SignedPair *)&rows[i] = *(SignedPair *)&rev[i]; } } while(0)
/* Builds the AI racer path sequence for one path segment (id) at the given position: copies the segment's code/length pairs into the raw path table, adjusting for the lane offset and the mode of the previous segment. */ void func_80235918_code_8022EED0(u8 id,s16 pos) {
 struct { SeqPair rows[20]; SeqPair rev[20]; } buf;
 #define rows buf.rows
 #define rev buf.rev
 SeqPair *p;
 s16 n, i, left;
 s16 dbl;
 u8 type=aiSeqTypeTable[id*8];
 u8 special=0;
 switch(type) {
 case 2:
  p=SEQ(MODE((u8)pos)); FIND_END(); left=(u8)pos*2; n=0;
  if((MODE((u8)pos)==1)&((u8)pos!=0)) special=1;
  if(((u8)(id-3)<2 | (id==5)) && (u8)pos) special=1;
  if(special) { dbl=(u8)pos*2; rows[0].code=9; rows[0].len=1; rows[1].code=0; rows[1].len=dbl; n=2; } else if(left>0) WALK_BACK();
  if((u8)pos) ADD(9,1);
  REVERSE();
  if((MODE((u8)pos)==0x38)&((u8)pos!=0)) { rows[0].code=9; rows[0].len=1; rows[1].code=0; rows[1].len=(u8)pos*2; n=2; }
  p=SEQ(id);
  for (;; ++p) {
      if(p->code==255) goto done;
      if(p->code==9 && (u8)pos) continue;
      { typedef struct { s8 a,b; } SignedPair; *(SignedPair *)(rows+n) = *(SignedPair *)p; }
      ++n;
  }
 case 3:
  p=SEQ(id); n=0;
  if(((id==1)|(id==6)) || id==7) { if((u8)pos) PREFIX(); }
  for (;;) {
   if((((id==1)|(id==6)) || id==7) && (u8)pos && p->code==9) ++p;
   { u8 opcode=p->code;
     if(opcode==255) break;
     if(opcode==10) { if((u8)pos) { ++p; continue; } }
     rows[n]=*p;
     ++p;
     ++n;
     continue;
   }
   ++p;
  }
  if ((id==0x38)&((u8)pos!=0)) rows[2].len+=(u8)pos*2;
  if ((id==0x3d)&((u8)pos!=0)) rows[1].len+=(u8)pos*2;
  --n; left=(u8)pos*2;
  if(left) do { SeqPair *row=rows+n; if (row->len>=2) row->len=row->len-1; else --n; } while(--left);
  if((u8)pos) { ++n; rows[n].code=10; rows[n].len=1; }
  n++;
  rows[n].code=255; rows[n].len=0;
  break;
 case 4:
  n=0;
  if((u8)pos) {
   p=SEQ(MODE((u8)pos)); FIND_END(); n=0; left=(u8)pos*2;
   if(left) WALK_BACK();
   if((u8)pos) ADD(9,1);
   REVERSE();
  }
  p=SEQ(id);
  if(id==0x36) { rows[n].code=0; rows[n].len=13; n++; rows[n].code=255; rows[n].len=0; n++; break; }
  for (;;) {
   if(p->code==255) goto done;
   { typedef struct { s8 a,b; } SignedPair; *(SignedPair *)(rows+n) = *(SignedPair *)p; }
   ++p; ++n;
  }
 case 5:
  p=SEQ(id); n=0;
  for (;;) {
   if (p->code==255) goto done;
   { typedef struct { s8 a,b; } SignedPair; *(SignedPair *)(rows+n) = *(SignedPair *)p; }
   ++p; ++n;
  }
 done:
  rows[n].code=255; rows[n].len=0;
  break;
 }
 if((type!=2)&((u8)pos!=0)) { MODE((u8)pos)=id; aiSeqCountTable[(u8)pos*60]=n; }
 for(i=0;i<=n;i++) {
   s32 off=2*i;
   s32 offset=off+(u8)pos*40;
   SeqPair *row = rows+i;
   gAiRawPaths[offset]=row->code;
   aiRawPathLens[offset]=row->len;
 }
}
#undef rows
#undef rev
#undef SEQ
#undef MODE
#undef ADD
#undef PREFIX
#undef FIND_END
#undef WALK_BACK
#undef REVERSE


