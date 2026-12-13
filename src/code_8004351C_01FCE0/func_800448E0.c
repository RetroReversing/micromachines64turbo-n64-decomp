#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 dmaRomToRam();
s32 loadAssetSegmentPair();
s32 resetSlotFadeState();
s32 loadSecondaryAssetSegments();
s32 loadOverlaySegments();
s32 getOverlayDataAddress();
extern s32 dmaRamBase;
extern void *segmentDRamBase;
extern s32 *segmentCRamBase;
extern void *groupSlotTable;
extern void *groupTable;
extern s32 gAssetHeapEnd;
extern char overlayHeapBase[];
extern char romOverlayDataEnd[];
inline static s32 inline_fn()
{
  return getOverlayDataAddress(0);
}

/* Carves the asset heap out of overlayHeapBase into its fixed-size pools, then DMAs the code/data image from ROM into RAM at the aligned end of the pools and records the heap end. */ void func_800448E0(void)
{
  char *heapPtr;
  s32 dmaSize;
  s32 alignMask;
  alignMask = -8;
  heapPtr = overlayHeapBase;
  resetSlotFadeState();
  loadOverlaySegments();
  segmentCRamBase = (s32 *) heapPtr;
  heapPtr += 0x47B8;
  segmentDRamBase = heapPtr;
  heapPtr += 0xFB8;
  loadSecondaryAssetSegments();
  groupTable = heapPtr;
  heapPtr += 0x1D58;
  groupSlotTable = heapPtr;
  heapPtr += 0x1058;
  loadAssetSegmentPair(groupTable, groupSlotTable);
  dmaSize = inline_fn();
  heapPtr = (char *) ((((s32) heapPtr) + 7) & alignMask);
  dmaRamBase = (s32) heapPtr;
  dmaSize = dmaSize - ((s32) romOverlayDataEnd);
  dmaRomToRam(romOverlayDataEnd, heapPtr, dmaSize);
  gAssetHeapEnd = ((dmaSize + dmaRamBase) + 7) & alignMask;
}


