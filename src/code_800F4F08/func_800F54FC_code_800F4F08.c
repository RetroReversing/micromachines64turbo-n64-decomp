#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 drawTiledTextureRegion();
extern char D_80108250[];
extern char D_80108254[];
extern char D_80108258[];
extern char D_8010825A[];
inline static s32 inline_fn(s32 arg0)
{
  return *((s32 *) (D_80108250 + arg0));
}

inline static s32 inline_fn2(s32 arg0)
{
  return *((s32 *) (D_80108254 + arg0));
}

void func_800F54FC_code_800F4F08(s32 arg0, s16 arg1, s16 arg2)
{
  s32 temp_v0;
  temp_v0 = (arg0 & 0xFF) * 0xC;
  drawTiledTextureRegion(*((u16 *) (D_80108258 + temp_v0)), *((u16 *) (D_8010825A + temp_v0)), arg1, arg2, inline_fn(temp_v0), inline_fn2(temp_v0), 1);
}

