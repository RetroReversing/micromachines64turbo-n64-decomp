extern u8 D_802477F4[], D_802477F9[], D_80257B20[], D_80257B21[], gAiRawPaths[], D_80257E11[];
typedef struct { u8 code, len; } SeqPair;
#define SEQ(k) (*(SeqPair **)(D_802477F4 + (k)*8))
#define MODE(k) D_80257B20[(k)*60]
#define ADD(c,l) do { rows[n].code=(c); rows[n].len=(l); ++n; } while(0)
#define PREFIX() do { s32 doubled=(u8)pos*2; rows[0].code=9; rows[0].len=1; rows[1].code=0; rows[1].len=doubled; n=2; } while(0)
#define FIND_END() do { for (;;) { u8 c=p->code; if (c==255) { --p; break; } p=p+1; } } while(0)
#define WALK_BACK() do { if (p->code==10) --p; else { if(p->len>=left) { rows[n].code=p->code; rows[n].len=left; } else { rows[n].code=p->code; rows[n].len=p->len; --p; } left-=rows[n].len; ++n; } } while(left>0)
#define REVERSE() do { s16 last; if(n) { s16 count=n; last=count-1; i=0; do { SeqPair *q=rows+(last-i); s8 a=((volatile s8 *)&rows[i])[0], b=((volatile s8 *)&rows[i])[1]; ((u8 *)&buf)[40+2*(last-i)]=a; ((u8 *)&buf)[41+2*(last-i)]=b; } while(++i!=n); i=0; if(n) { do { s8 a=((volatile s8 *)&rev[i])[0], b=((volatile s8 *)&rev[i])[1]; rows[i].code=a; rows[i].len=b; } while(++i!=n); } } } while(0)
void func_80235918_code_8022EED0(u8 id,s32 pos) {
 struct { SeqPair rows[20]; SeqPair rev[20]; } buf;
 #define rows buf.rows
 #define rev buf.rev
 SeqPair *p;
 s16 n, i, left;
 u8 type=D_802477F9[id*8];
 u8 special=0;
 switch(type) {
 case 2:
  p=SEQ(MODE((u8)pos)); FIND_END(); left=(u8)pos*2; n=0;
  if((MODE((u8)pos)==1)&((u8)pos!=0)) special=1;
  if(((u8)(id-3)<2 | (id==5)) && (u8)pos) special=1;
  if(special) { s32 doubled=(u8)pos*2; rows[0].code=9; rows[0].len=1; rows[1].code=0; rows[1].len=doubled; n=2; } else if(left>0) WALK_BACK();
  if((u8)pos) ADD(9,1);
  if(n) REVERSE();
  if((MODE((u8)pos)==0x38)&((u8)pos!=0)) PREFIX();
  p=SEQ(id);
  for (;; ++p) {
      if(p->code==255) goto done;
      if(p->code==9 && (u8)pos) continue;
      { SeqPair *dst=rows+n; s8 a=((volatile s8 *)p)[0], b=((volatile s8 *)p)[1]; dst->code=a; dst->len=b; }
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
  if((u8)pos) do { volatile SeqPair *row=rows+n; if (row->len<2) --n; else row->len=row->len-1; } while(--left);
  if((u8)pos) { ++n; rows[n].code=10; rows[n].len=1; }
  ++n;
  goto done;
 case 4:
  n=0;
  if((u8)pos) {
   p=SEQ(MODE((u8)pos)); FIND_END(); left=(u8)pos*2;
   WALK_BACK(); ADD(9,1); REVERSE();
  }
  p=SEQ(id);
  if(id==0x36) { ADD(0,13); ADD(255,0); break; }
  for (;;) {
   if(p->code==255) goto done;
   { s8 a=((volatile s8 *)p)[0], b=((volatile s8 *)p)[1]; rows[n].code=a; rows[n].len=b; }
   ++p; ++n;
  }
 case 5:
  p=SEQ(id); n=0;
  for (;;) {
   if (p->code==255) goto done;
   { SeqPair *dst=rows+n; s8 a=((volatile s8 *)p)[0], b=((volatile s8 *)p)[1]; dst->code=a; dst->len=b; }
   ++p; ++n;
  }
 done:
  rows[n].code=255; rows[n].len=0;
  break;
 }
 if((type!=2)&((u8)pos!=0)) { MODE((u8)pos)=id; D_80257B21[(u8)pos*60]=n; }
 i=0;
 { s16 count = n; if(count>=0) { s32 base=(u8)pos*40; do {
   s32 off=2*i;
   s32 offset=off+base;
   SeqPair *row = rows+i;
   gAiRawPaths[offset]=((volatile SeqPair *)row)->code;
   D_80257E11[offset]=((volatile SeqPair *)row)->len;
 } while(++i <= count); } }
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
