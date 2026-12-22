#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 getRacerValue(u8);
s32 formatRaceTime(s32, s32);
s32 getHudString(s32);
s32 sprintf();
extern u8 D_8009328E;
extern void *gameState;
extern s32 D_800CDF54;
extern s32 D_800CDF5C;
extern s32 D_800CDF68;
extern s32 raceHudBase;

/* Appends one HUD status line per racer slot to textOut: names, positions and lap or timing values. */
void func_800EC968(s8 *textOut, s32 firstSlot)
{
  s32 temp;
  char *__repair_addr;
  s32 var_a0;
  s32 slot;
  s8 *cursor;
  u32 slotCount;
  u8 textMode;
  cursor = textOut;
  slot = firstSlot;
  if (D_8009328E != 0)
  {
    slotCount = ((u8) (*((u8 *) (((s8 *) gameState) + 0x6E)))) >> 1;
  }
  else
  {
    slotCount = (u32) (*((u8 *) (((s8 *) gameState) + 0x6E)));
  }
  *cursor = 0;
  if (slot < ((s32) slotCount))
  {
    do
    {
      textMode = *((u8 *) (((s8 *) gameState) + 0x70));
      switch (textMode)
      {
        case 0:
        case 1:
        case 2:
          cursor = &cursor[sprintf(cursor, &D_800CDF54, getHudString(9), *((u8 *) (((s8 *) gameState) + 0x2952)))];
          break;
        case 7:
          {
 int name = getRacerValue(*((u8 *)(gameState + slot) + 0x75));
 u8 *base = gameState;
 int col = *((base + slot) + 0x75) * 12;
 int row = ((u8 *)((u32)base + (slot << 4)))[0x298a] * 0x510;
 cursor += sprintf(cursor, &D_800CDF5C, name, (base + (col + row))[0x442]);
}
          break;
        case 4:
        case 6:
          if ((*((u8 *) (((s8 *) gameState) + 0x71))) == 2)
          {
            cursor = &cursor[sprintf(cursor, &D_800CDF54, getHudString(0xA), *((u16 *) (((s8 *) ((slot * 2) + gameState)) + 0x295A)))];
          }
          else
          {
            int name = getHudString(0xA);
            u8 *base = gameState;
            u8 *racer = base + slot * 16;
            int offset = racer[0x298a] * 0x510;
            cursor += sprintf(cursor, &D_800CDF54, name, *(u16 *)(base + offset + 0x416));
          }
          break;
        case 5:
        case 9:
          if (D_8009328E != 0)
          {
            cursor = &cursor[sprintf(cursor, &D_800CDF54, getHudString(0xB), *((u16 *) (((s8 *) ((slot * 2) + gameState)) + 0x295A)))];
          }
          else
          {
            int name = getHudString(0xB);
            u8 *base = gameState;
            u8 *racer = base + slot * 16;
            int offset = racer[0x298a] * 0x510;
            cursor += sprintf(cursor, &D_800CDF54, name, *(u16 *)(base + offset + 0x418));
          }
          break;
        case 11: {
          u8 *base = gameState;
          if (base[0x6f] == 1) {
            u8 *racer = base + slot * 16;
            u8 *row = base + racer[0x298a] * 0x510;
            formatRaceTime(*(s32 *)(base[0x72] * 4 + row + 0x20c), raceHudBase + 0x6a);
          } else {
            u8 *racer = base + slot * 16;
            u8 *row = base + racer[0x298a] * 0x510;
            formatRaceTime(*(s32 *)(base[0x72] * 4 + row + 0x2b8), raceHudBase + 0x6a);
          }
          goto formatted;
        }
        case 3: {
          u8 *base = gameState;
          if (base[0x6f] == 1) {
            u8 *racer = base + slot * 16;
            u8 *row = base + racer[0x298a] * 0x510;
            formatRaceTime(*(s32 *)(base[0x72] * 4 + row + 0xb4), raceHudBase + 0x6a);
          } else {
            u8 *racer = base + slot * 16;
            u8 *row = base + racer[0x298a] * 0x510;
            formatRaceTime(*(s32 *)(base[0x72] * 4 + row + 0x160), raceHudBase + 0x6a);
          }
        }
          formatted:
          cursor = &cursor[sprintf(cursor, &D_800CDF68, raceHudBase + 0x6A)];
          break;
      }
      slot += 2;
    }
    while (slot < ((s32) slotCount));
  }
}
