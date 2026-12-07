#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 initPlayerSlotEntries();
s32 setPlayerSlotData();
s32 updateHudAnimation();
s32 setupRacerSlot();
extern char D_20974B8[];
extern char D_209D800[];
extern char D_20A4398[];
extern char D_20AA938[];
extern char D_20B0DF8[];
extern char D_20B7D00[];
extern char D_20BE5B8[];
extern char D_20C4378[];
extern char D_20CA7C0[];
extern char hudSlots[];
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

/* Resets HUD slots: with useSetupTables set, rebuilds the 16 setup-table entries; otherwise re-inits all 9 hud slot records and ticks the HUD animations. */ void func_802273C8_code_80222D60(s32 useSetupTables)
{
  s32 slot;
  if (useSetupTables & 0xFF)
  {
    slot = 0;
    do
    {
      setupRacerSlot(slot & 0xFF);
      slot++;
    } while ((slot & 0xFF) != 0x10);
  }
  else
  {
    initPlayerSlotEntries(hudSlots, D_20C4378, 0, 9);
    setPlayerSlotData(hudSlots, D_E0AF2B8, 1);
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
    slot = 0;
    do
    {
      updateHudAnimation((((((slot & 0xFF) * 2) + (slot & 0xFF)) * 8) - (slot & 0xFF)) * 128 + hudSlots);
      slot++;
      updateHudAnimation(D_8012BCF8);
    } while ((slot & 0xFF) != 8);
  }
}

