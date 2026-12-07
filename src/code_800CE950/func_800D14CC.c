#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void setSlideBannerFlag(s32);
void setBannerSlotPos(s32, void *);
void *popFreeObjectNode();
extern s32 gBannerPhase;
extern s32 updateSlidingBanner;
/* Sets up a sliding banner node with its start position and callback, then sets the banner phase to 3. */ void func_800D14CC(void)
{
  u16 startX;
  s16 startY;
  void *bannerNode;
  startX = 0x68;
  startY = -0x46;
  bannerNode = popFreeObjectNode();
  *((s16 *) (((char *) bannerNode) + 0)) = 7;
  *((s32 **) (((char *) bannerNode) + 4)) = &updateSlidingBanner;
  setSlideBannerFlag(3);
  *((s16 *) (((char *) bannerNode) + 0xC)) = *((volatile u16 *) &startX);
  *((s16 *) (((char *) bannerNode) + 0xE)) = *((volatile u16 *) &startY);
  *((s16 *) (((char *) bannerNode) + 0x12)) = 0x800;
  setBannerSlotPos(3, bannerNode + 0xC);
  *((s16 *) (((char *) bannerNode) + 0x14)) = 0;
  gBannerPhase = 3;
}

