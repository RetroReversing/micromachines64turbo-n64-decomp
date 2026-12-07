#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef s32 (*CmpFn)(u32, u32);
s32 quickSortRange(u32, u32);
extern CmpFn sortCompareFn;
extern u32 sortElemSize, sortSubarrayCutoff, sortMedianThreshold;
inline static int inline_fn() { return 0; }
/* Sorts recordCount fixed-size records at recordBase: quicksorts the large spans, selects the minimum to the front, then insertion-sorts the rest. */
void func_800E3918(u32 recordBase, u32 recordCount, u32 recordSize, CmpFn compareFn)
{
  u32 sortPtr, recordEnd, boundPtr;
  u32 cursorPtr, scanPtr;
  u32 dstPtr;
  u8 tmpByte;
  sortPtr = recordBase;
  if (recordCount < 2U) return;
  sortElemSize = recordSize;
  sortCompareFn = compareFn;
  sortSubarrayCutoff = recordSize * 4;
  sortMedianThreshold = recordSize * 6;
  recordEnd = sortPtr + (recordCount * recordSize);
  if (recordCount < 4U) boundPtr = recordEnd;
  else {
    quickSortRange(recordBase, recordEnd);
    boundPtr = sortPtr + sortSubarrayCutoff;
  }
  scanPtr = sortPtr;
  goto sel_test;
  sel_cmp:
  if (sortCompareFn(cursorPtr, scanPtr) <= inline_fn()) goto sel_next;
  sel_test:
  cursorPtr = scanPtr;
  sel_next:
  scanPtr += sortElemSize;
  do {
    if (scanPtr < boundPtr) goto sel_cmp;
  } while (0);
  dstPtr = sortPtr;
  if (cursorPtr != sortPtr) {
    do { boundPtr = dstPtr + sortElemSize; } while (inline_fn());
    while (dstPtr < boundPtr) {
      tmpByte = *((u8 *)cursorPtr);
      *((u8 *)cursorPtr) = *((u8 *)dstPtr);
      *((u8 *)dstPtr) = tmpByte;
      dstPtr++;
      cursorPtr++;
    }
  }
  sortPtr += sortElemSize;
  goto insert_test;
  insert_body:
  {
    for (;;) {
      boundPtr -= sortElemSize;
      if (sortCompareFn(boundPtr, sortPtr) <= inline_fn()) break;
    }
    boundPtr += sortElemSize;
    if (boundPtr != sortPtr) {
      scanPtr = sortPtr + sortElemSize;
      goto byte_test;
      byte_body:
      tmpByte = *((u8 *)scanPtr);
      cursorPtr = scanPtr - sortElemSize;
      dstPtr = scanPtr;
      if (cursorPtr >= boundPtr) {
        byte_move:
        *((u8 *)dstPtr) = *((u8 *)cursorPtr);
        dstPtr = cursorPtr;
        cursorPtr = dstPtr - sortElemSize;
        if (cursorPtr >= boundPtr) goto byte_move;
      }
      *((u8 *)dstPtr) = tmpByte;
      byte_test:
      do { do { scanPtr--; } while (0); } while (0);
      if (scanPtr >= sortPtr) goto byte_body;
    }
    sortPtr += sortElemSize;
  }
  insert_test:
    boundPtr = sortPtr;
    if (boundPtr < recordEnd) goto insert_body;
}
