extern u8 slotEntryCount[];
extern u8 slotEntryPresent[];
extern u8 gSlotMenuState;
extern u8 slotMenuIndex;
extern u8 slotMenuCursor;
void playSfx(s32 arg0);
inline static int inline_fn()
{
  return slotMenuIndex * 308;
}

void stepSlotMenuCursor(void)
{
  s32 a1;
  
s32 __repair_phase_s0;
  s32 v0;
  s32 v0_b1;
s32 __repair_phase_v0;
  s32 a0;
s32 __repair_phase_a0;
  s32 off;
s32 __repair_phase_off;
  s32 nine;
  u8 *pb;
  a1 = 0;
  pb = &slotMenuIndex;
  nine = 9;
  L58C:
  if (((s8) a1) == 1)
  {
    s32 index = *pb;
    off = index * 308;
    if (slotEntryCount[off] & 1)
    {
      v0_b1 = pb[1];
      __repair_phase_s0 = v0_b1 - 1;
      goto L5EC;
    }
  }

  __repair_phase_v0 = slotMenuCursor;
  __repair_phase_s0 = __repair_phase_v0 ^ a1;
  L5EC:
  v0 = __repair_phase_s0 - 2;

  L5F0:
  __repair_phase_s0 = v0;

  a0 = (s8) __repair_phase_s0;
  do { v0 = a1 + 1; } while (0);
  do
  {
    if (a0 < 0)
    {
      goto L6BC;
    }
    off = (*pb) * 308;
  }
  while (0);
  s32 scaled; scaled = (u32)a0 << 4;
  if (a0 < slotEntryCount[off])
  {
    if (slotEntryPresent[(scaled-a0)+off] == 0)
    {
      playSfx(0);
      pb[0xF5] = nine;
      pb[1] = __repair_phase_s0;
      return;
    }
  }
  __repair_phase_a0 = (s8) __repair_phase_s0;
  do { v0 = a1 + 1; } while (0);
  if (__repair_phase_a0 < 0)
  {
    goto L6BC;
  }
  __repair_phase_off = inline_fn();
  if (__repair_phase_a0 < slotEntryCount[__repair_phase_off])
  {
    v0 = __repair_phase_s0 - 2;
    goto L5F0;
  }
  do { v0 = a1 + 1; } while (0);
  L6BC:
  a1 = v0;
  if (((s8) v0) < 2)
  {
    goto L58C;
  }
}

