#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 freeObjectNode();
s32 spawnEffectAtPosition(void *arg0, s32 arg1);
extern s32 gRaceMode;
extern s32 gRaceObjectCount;
extern char scriptSlotActive[];
extern char scriptSlotEffects[];

/* Per-frame update for an effect spawner node. Every 10 frames it spawns an effect for the next active script slot (race mode steps through the slots one at a time), zeroes the remaining slot entries when the slots run out, and then frees the node. */
void func_800D3914(void *spawner)
{
  s16 frameCount;
  s32 slot;
  void *effectPos;

  if (*((s16 *) (((char *) spawner) + 0x1C)) != 0)
    goto update_counter;

  slot = *((s16 *) (((char *) spawner) + 0x1E));
  effectPos = spawner + 0xC;
  if (*(scriptSlotActive + (slot * 0x18)) == 0)
  {
    s32 objectCount = gRaceObjectCount;
  loop_3:
    do
    {
      slot += 1;
    }
    while (0);
    if (slot != objectCount)
    {
      if (*(scriptSlotActive + (slot * 0x18)) != 0)
      {
        effectPos = spawner + 0xC;
        goto block_6;
      }
      goto loop_3;
    }
    goto exhausted;
  }
block_6:
  *(s32 *) (scriptSlotEffects + (slot * 0x18)) = spawnEffectAtPosition(effectPos, slot);
  slot += 1;
  if (slot == gRaceObjectCount || gRaceMode != 1)
  {
    for (; slot < gRaceObjectCount; slot++) {
      *(s32 *) ((u32)scriptSlotEffects + ((slot * 2 + slot) << 3)) = 0;
    }
exhausted:
    freeObjectNode(spawner);
    return;
  }
  else
  {
    *((s16 *) (((char *) spawner) + 0x1C)) = 0;
  }
  *((s16 *) (((char *) spawner) + 0x1E)) = slot;

update_counter:
  frameCount = (u16) *((s16 *) (((char *) spawner) + 0x1C)) + 1;
  *((s16 *) (((char *) spawner) + 0x1C)) = frameCount;
  if (frameCount == 0xA)
    *((s16 *) (((char *) spawner) + 0x1C)) = 0;
}
