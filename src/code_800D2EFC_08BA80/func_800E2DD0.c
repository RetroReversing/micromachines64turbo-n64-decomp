#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
s32 findSortDepthMidpoint(void *, s32);
s32 adjustSortDepthForRaceHud(void *, s32);
s32 getSortDepthBias(void *, s16);
f32 getSortDepthBiasByType(void *);
f32 limitRaceHudValue(void *, f32);
extern u32 gNodeTableCount;
extern u8 gSoundTableMode;
extern f64 D_800CDA00;
extern s32 sortQueueCount;
extern u8 D_801005D3;
extern s32 sortQueueObjects;
extern s32 sortQueueFlags;
extern s32 sortQueueDepths;
extern s32 sortQueueKinds;
inline static u32 inline_fn(u32 *arg0)
{
  return (u32) (*arg0);
}

/* Adds an object to the sort queue, computing its depth key from its track position or fallback value. */
void func_800E2DD0(void *object)
{
  s32 depth;
  s32 entryOffset;
  s32 sortKey;
  sortKey = (s32) *((void **) ((char *) object + 0x44));
  entryOffset = sortQueueCount * 0x30;
  *((s16 *) (((s8 *) (&sortQueueFlags)) + entryOffset)) = 1;
  *((s32 *) (((s8 *) (&sortQueueObjects)) + entryOffset)) = object;
  if (((u32) gNodeTableCount) < inline_fn((u32 *) (((char *) object) + 0x30)))
  {
    sortKey = findSortDepthMidpoint((void *) sortKey, adjustSortDepthForRaceHud(object, (s32) (*((s16 *) (((char *) object) + 0x2C)))));
    if (gSoundTableMode == 6)
    {
      sortKey = (s32) limitRaceHudValue(object, (f32) sortKey);
    }
    *((f32 *) (((s8 *) (&sortQueueDepths)) + (sortQueueCount * 8))) = (f32) ((f64) ((f32) sortKey) + D_800CDA00);
  }
  else
  {
    depth = findSortDepthMidpoint((void *) sortKey, getSortDepthBias(object, *((s16 *) (((char *) object) + 0x2C))));
    *((f32 *) (((s8 *) (&sortQueueDepths)) + (sortQueueCount * 8))) = ((f32) depth) + getSortDepthBiasByType(object);
  }
  *((s8 *) (((s8 *) (&sortQueueKinds)) + (sortQueueCount * 8))) = D_801005D3;
  sortQueueCount += 1;
}

