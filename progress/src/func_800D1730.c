void func_80066C94(s32);
void *popFreeObjectNode();
extern s32 gBannerPhase;
extern s32 updateSlideBanner;
void func_800D1730(void)
{
  u16 sp10;
  s16 sp12;
  void *temp_v0;
  sp10 = 0x68;
  sp12 = -0x46;
  temp_v0 = popFreeObjectNode();
  *((s16 *) (((char *) temp_v0) + 0)) = 0x18;
  *((s32 **) (((char *) temp_v0) + 4)) = &updateSlideBanner;
  func_80066C94(0);
  *((s16 *) (((char *) temp_v0) + 0xC)) = *((volatile u16 *) &sp10);
  *((s16 *) (((char *) temp_v0) + 0xE)) = *((volatile u16 *) &sp12);
  *((s16 *) (((char *) temp_v0) + 0x12)) = 0x800;
  *((s16 *) (((char *) temp_v0) + 0x14)) = 0;
  gBannerPhase = 4;
}
