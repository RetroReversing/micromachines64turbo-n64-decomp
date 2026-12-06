s32 startFadeMessage(s32, s32);
s32 freeObjectNode(void);
s32 updateRaceRankings();
extern s8 D_80093285;
extern s32 gBannerPhase;
void updateRaceBannerTimer(void *arg0)
{
  s32 var_a1;
  u16 temp_v0;
  temp_v0 = (*((u16 *) (((char *) arg0) + 0x14))) + 1;
  *((u16 *) (((char *) arg0) + 0x14)) = temp_v0;
  var_a1 = (s16) temp_v0;
  if ((gBannerPhase != 2) & (var_a1 < 0xA0))
  {
    *((u16 *) (((char *) arg0) + 0x14)) = 0xA0U;
    var_a1 = 0xA0;
  }
  if (var_a1 == 0x1E0)
  {
    freeObjectNode();
    D_80093285 = 1;
    updateRaceRankings();
    startFadeMessage(0, 0);
  }
}
