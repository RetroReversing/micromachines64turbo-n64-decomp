#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern char hudSlotRecords[];
/* Returns the byte slotIndex ORed with the 20 bytes of HUD slot slotIndex. */ /* ORs the flag bytes of the 20 entries of HUD slot slotIndex into the low byte, returning the combined byte. */ s32 func_80057010(s32 slotIndex)
{
  unsigned char combined;
  s32 remaining;
  char *slotByte;
  combined = slotIndex;
  if (1)
  {
  }
  remaining = combined & 0xFF;
  slotByte = (remaining * 0x24) + hudSlotRecords;
  remaining = 0x14;
  do
  {
    combined |= *((u8 *) slotByte);
    remaining -= 1;
    slotByte += 1;
  }
  while (remaining != 0);
  return combined & 0xFF;
}


