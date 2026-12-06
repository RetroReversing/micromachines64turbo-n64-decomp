s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
s32 updateHudAnimation();
s32 func_8022730C_code_80222D60();
extern char D_20974B8[];
extern char D_209D800[];
extern char D_20A4398[];
extern char D_20AA938[];
extern char D_20B0DF8[];
extern char D_20B7D00[];
extern char D_20BE5B8[];
extern char D_20C4378[];
extern char D_20CA7C0[];
extern char D_801260F8[];
extern char D_80126C78[];
extern char D_801277F8[];
extern char D_80128378[];
extern char D_80128EF8[];
extern char D_80129A78[];
extern char D_8012A5F8[];
extern char D_8012B178[];
extern char D_8012BCF8[];
extern char D_E09FCD8[];
extern char D_E0A2418[];
extern char D_E0A49D8[];
extern char D_E0A6DA8[];
extern char D_E0A8D18[];
extern char D_E0AA9E8[];
extern char D_E0AD2C8[];
extern char D_E0AF2B8[];
extern char D_E0B0558[];

void func_802273C8_code_80222D60(s32 arg0)
{
  s32 i;
  if (arg0 & 0xFF)
  {
    i = 0;
    do
    {
      func_8022730C_code_80222D60(i & 0xFF);
      i++;
    } while ((i & 0xFF) != 0x10);
  }
  else
  {
    initPlayerSlotEntries(D_801260F8, D_20C4378, 0, 9);
    setPlayerSlotData(D_801260F8, D_E0AF2B8, 1);
    initPlayerSlotEntries(D_80126C78, D_20BE5B8, 0, 0xD);
    setPlayerSlotData(D_80126C78, D_E0AD2C8, 1);
    initPlayerSlotEntries(D_801277F8, D_20CA7C0, 0, 0xD);
    setPlayerSlotData(D_801277F8, D_E09FCD8, 1);
    initPlayerSlotEntries(D_80128378, D_20A4398, 0, 0xF);
    setPlayerSlotData(D_80128378, D_E0A6DA8, 1);
    initPlayerSlotEntries(D_80128EF8, D_20B0DF8, 0, 0xD);
    setPlayerSlotData(D_80128EF8, D_E0A8D18, 1);
    initPlayerSlotEntries(D_80129A78, D_20B7D00, 0, 0xF);
    setPlayerSlotData(D_80129A78, D_E0AA9E8, 1);
    initPlayerSlotEntries(D_8012A5F8, D_20AA938, 0, 0xF);
    setPlayerSlotData(D_8012A5F8, D_E0A49D8, 1);
    initPlayerSlotEntries(D_8012B178, D_209D800, 0, 0xF);
    setPlayerSlotData(D_8012B178, D_E0A2418, 1);
    initPlayerSlotEntries(D_8012BCF8, D_20974B8, 0, 1);
    setPlayerSlotData(D_8012BCF8, D_E0B0558, 0);
    i = 0;
    do
    {
      updateHudAnimation((((((i & 0xFF) * 2) + (i & 0xFF)) * 8) - (i & 0xFF)) * 128 + D_801260F8);
      i++;
      updateHudAnimation(D_8012BCF8);
    } while ((i & 0xFF) != 8);
  }
}
