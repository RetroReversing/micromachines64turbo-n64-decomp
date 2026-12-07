#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 drawTiledTextureRegion();
extern char D_80108250[];
extern char D_80108254[];
extern char D_80108258[];
extern char D_8010825A[];

/* Each HUD sprite record is 12 bytes: texture pointer, palette pointer, width, height. */
inline static s32 readSpriteTexture(s32 offset)
{
  return *((s32 *) (D_80108250 + offset));
}

inline static s32 readSpritePalette(s32 offset)
{
  return *((s32 *) (D_80108254 + offset));
}

/* Draws the tiled HUD sprite with the given id at screen position (x, y). */
void func_800F54FC_code_800F4F08(s32 spriteId, s16 x, s16 y)
{
  s32 recordOffset;
  recordOffset = (spriteId & 0xFF) * 0xC;
  drawTiledTextureRegion(*((u16 *) (D_80108258 + recordOffset)), *((u16 *) (D_8010825A + recordOffset)), x, y, readSpriteTexture(recordOffset), readSpritePalette(recordOffset), 1);
}
