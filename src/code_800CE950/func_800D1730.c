#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void setSlideBannerFlag(s32);
void *popFreeObjectNode();
extern s32 gBannerPhase;
extern s32 updateSlideBanner;
/* Spawns the slide banner object at (104, -70) with the updateSlideBanner update, then starts the banner phase at 4. */ void func_800D1730(void)
{
  u16 bannerX;
  s16 bannerY;
  void *banner;
  bannerX = 0x68;
  bannerY = -0x46;
  banner = popFreeObjectNode();
  *((s16 *) (((char *) banner) + 0)) = 0x18;
  *((s32 **) (((char *) banner) + 4)) = &updateSlideBanner;
  setSlideBannerFlag(0);
  *((s16 *) (((char *) banner) + 0xC)) = *((volatile u16 *) &bannerX);
  *((s16 *) (((char *) banner) + 0xE)) = *((volatile u16 *) &bannerY);
  *((s16 *) (((char *) banner) + 0x12)) = 0x800;
  *((s16 *) (((char *) banner) + 0x14)) = 0;
  gBannerPhase = 4;
}

