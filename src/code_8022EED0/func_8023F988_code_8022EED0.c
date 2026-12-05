#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#define U8(p) (*(u8 *)(p))
#define S32(p) (*(s32 *)(p))
#define UPDATE(src, dst) do {     char *source = (char *)((u32)(i * 4) + (u32)temp_s2);     char *base0 = D_80096A0C;     char *dest = base0 + i * 64;     s32 value = S32(source + (src));     s32 record = S32(dest + (dst));     if (!(value < record)) { if (record != 0x7FFFFFFF) break; }     {       char *base = D_80096A0C;       s32 off = i * 64;       S32(base + off + (dst)) = S32(temp_s2 + i * 4 + (src));       func_80059360((void *)(((u32)off - (0U - (u32)base)) + ((dst) + 4U)), temp_s2 + 1);     }   } while (0)
extern u8 D_800BCFAA;
extern s32 func_80059360();
extern s32 func_800E5300();
extern s32 func_802304B0_code_8022EED0();
extern s32 func_8023EC00_code_8022EED0();
extern s32 sprintf();
extern void * volatile D_80096A0C;
extern u8 D_800BC6D4[];
extern char D_800BC6D6[];
extern char D_800BC6D7[];
extern char D_800BC6D8[];
extern char D_800BC6D9[];
extern char D_800BCFA9[];
extern char D_800BD07F[];
extern char D_8022E950[];
extern char D_8022E958[];
extern u16 D_80247DC8;
extern char D_8025A7F0[];
inline static u8 *inline_fn2()
{
  u32 p;
  s32 a;
  s32 size;
  do
  {
    p = (u32) (&D_800BCFAA);
  }
  while (0);
a=({u8 x=*(u8 *)p; u32 y=(u32)x<<4; y-(u32)x;});
  p = *((u8 *) (p - 1));
  size = p * 0x134;
  return (u8 *) (((u32) (a + size)) + ((u32) D_800BC6D4));
}

inline static char *inline_fn23(void *arg0, int arg1)
{
  return ((char *) arg0) + arg1;
}

s32 func_8023F988_code_8022EED0(s8 arg0)
{
  u8 temp_a0;
  void *temp_s2;
  void *temp;
  void *temp2;
  s8 i;
  s32 size;
  {
    char *base = D_80096A0C;
    temp_a0 = base[0x84];
    temp_s2=({s32 a=temp_a0; s32 five=5*a; s32 eightyone=16*five+a; s32 offset=16*eightyone+0xA8; (void *)((u32)offset+(u32)base);});
    temp2=(char *)({s32 offset=5*temp_a0+0x2928; (u32)offset+(u32)base;});
  }
  size = 0x510;
  if ((temp_a0 == 8) || ((*inline_fn2()) != 0))
  {
    return 0;
  }
  temp_a0 = arg0 * 0xF;
  *((u8 *) inline_fn23(temp2, 1)) = (u8) (*(D_800BC6D7 + (((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134) + (arg0 * 0xF))));
  *((u8 *) inline_fn23(temp2, 2)) = (u8) (*(D_800BC6D8 - (-((arg0 * 0xF) + ((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134)))));
  *((u8 *) inline_fn23(temp2, 3)) = (u8) (*(D_800BC6D9 - (-((arg0 * 0xF) + ((*((u8 *) inline_fn23(D_800BCFA9, 0))) * 0x134)))));
  *((u8 *) inline_fn23(temp2, 4)) = (u8) (*(D_800BC6D6 + (((*((u8 *) (((char *) D_800BCFA9) + 0))) * 0x134) + (arg0 * 0xF))));
  sprintf(D_800BCFA9 + 0xD6, D_8022E958, D_8022E950, ((((*((u8 *) inline_fn23(D_800BCFA9, 0))) * 0x134) + (D_800BCFA9 - 0x8D5)) + (arg0 * 0xF)) + 6);
{s32 z=*((u8 *) inline_fn23(D_800BCFA9,0))*0x134; char *p=D_800BCFA9-0x7E5; func_80059360(D_800BCFA9+0xF0,(z+p)+(2*(arg0*2)));}
  {
    do
    {
    }
    while (!(func_802304B0_code_8022EED0(D_800BD07F, D_800BD07F + 0x1A, *((u8 *) (((char *) D_800BD07F) + (-0xD6))), D_8025A7F0, (size + 0x7F) & 0xF80, 0) & 0xFF));
    func_800E5300(0, D_8025A7F0, size & 0xFFFF, temp_s2);
  }
  *((u8 *) (((char *) temp2) + 0)) = (u8) (*((u8 *) (((char *) D_800BCFA9) + 0)));
 do { func_8023EC00_code_8022EED0(*((u8 *) inline_fn23(D_800BCFA9, 0)), arg0 & 0xFFFF); *((s8 *) (((char *) D_800BCFA9) + 0xF5)) = 0x10; *((s8 *) (((char *) temp_s2) + 0xB)) = 1; D_80247DC8 += 1; i = 0; do { do { UPDATE(0xC, 0x2A00); } while (0); UPDATE(0xB8, 0x2A10); UPDATE(0x164, 0x2A20); UPDATE(0x210, 0x2A30); } while ((++i) < 0x2B); } while (0);
  return 1;
}

