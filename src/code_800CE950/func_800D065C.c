#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
void setSlideBannerFlag(s32);
void setBannerSlotPos(s32, void *);
void *popFreeObjectNode();
extern s32 gBannerPhase;
extern s32 updateScrollingBanner;
/* Allocates a scrolling banner object driven by updateScrollingBanner, placed at (320, 152), and marks the banner phase as active. */ void func_800D065C(s16 bannerId)
{
  u16 posX;
  u16 posY;
  void *banner;
  posX = 0x140;
  posY = 0x98;
  banner = popFreeObjectNode();
  *((s16 *) (((char *) banner) + 0)) = 3;
  *((s32 **) (((char *) banner) + 4)) = &updateScrollingBanner;
  setSlideBannerFlag(1);
  *((s16 *) (((char *) banner) + 0xC)) = *((volatile u16 *) &posX);
  *((s16 *) (((char *) banner) + 0xE)) = *((volatile u16 *) &posY);
  *((s16 *) (((char *) banner) + 0x10)) = -0x800;
  setBannerSlotPos(1, banner + 0xC);
  *((s16 *) (((char *) banner) + 0x14)) = 0;
  *((s16 *) (((char *) banner) + 0x16)) = bannerId;
  gBannerPhase = 1;
}

