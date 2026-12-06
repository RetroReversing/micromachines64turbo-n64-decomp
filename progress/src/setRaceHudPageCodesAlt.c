extern s32 raceHudPage;
extern s16 *D_801DDF6C;
extern s16 *D_801DE368;

/* Writes the alternate code pair (0x5B, 0xA1) into the HUD buffer for the current race HUD page. */ void setRaceHudPageCodesAlt(void)
{
  s16 *pageCodesA;
  s16 *pageCodesB;
  switch (raceHudPage)
  {
    case 0x20:
      *D_801DE368 = 0x5B;
      pageCodesA = D_801DE368;
      *((s16 *) (((char *) pageCodesA) + 2)) = 0xA1;
      break;

    case 0x23:
      *D_801DDF6C = 0x5B;
      pageCodesB = D_801DDF6C;
      *((s16 *) (((char *) pageCodesB) + 2)) = 0xA1;
      break;

  }

  return;
}
