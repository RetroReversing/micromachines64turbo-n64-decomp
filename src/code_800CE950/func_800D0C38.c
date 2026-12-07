#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 startFadeMessage(s32, s32);
s32 freeObjectNode(void);
s32 updateRaceRankings();
extern s8 raceBannerDone;
extern s32 gBannerPhase;
/* Advances the race banner timer: holds it at 0xA0 until the banner phase leaves 2, then on reaching 0x1E0 ends the banner and starts the fade message. */ void func_800D0C38(void *bannerNode)
{
  s32 timer;
  u16 newTimer;
  newTimer = (*((u16 *) (((char *) bannerNode) + 0x14))) + 1;
  *((u16 *) (((char *) bannerNode) + 0x14)) = newTimer;
  timer = (s16) newTimer;
  if ((gBannerPhase != 2) & (timer < 0xA0))
  {
    *((u16 *) (((char *) bannerNode) + 0x14)) = 0xA0U;
    timer = 0xA0;
  }
  if (timer == 0x1E0)
  {
    freeObjectNode();
    raceBannerDone = 1;
    updateRaceRankings();
    startFadeMessage(0, 0);
  }
}

