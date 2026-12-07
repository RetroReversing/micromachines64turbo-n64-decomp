#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 drawHudSprite();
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

/* Draws HUD sprite spriteId at (x, y) at full alpha, using its 12-byte entry in the sprite table. */
void func_800F5480_code_800F4F08(s32 spriteId, s16 x, s16 y)
{
  s32 entryOffset;
  entryOffset = (spriteId & 0xFF) * 0xC;
  drawHudSprite(x, y, *((s16 *) (D_80108258 + entryOffset)), *((s16 *) (D_8010825A + entryOffset)), inline_fn(entryOffset), inline_fn2(entryOffset), 0xFF);
}

