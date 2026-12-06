extern char gHudSlots[];
/* ORs the flag bytes of the 20 entries of HUD slot slotIndex into the low byte, returning the combined byte. */ s32 orHudSlotFlags(s32 slotIndex)
{
  unsigned char flags;
  s32 remaining;
  char *slotByte;
  flags = slotIndex;
  if (1)
  {
  }
  remaining = flags & 0xFF;
  slotByte = (remaining * 0x24) + gHudSlots;
  remaining = 0x14;
  do
  {
    flags |= *((u8 *) slotByte);
    remaining -= 1;
    slotByte += 1;
  }
  while (remaining != 0);
  return flags & 0xFF;
}

