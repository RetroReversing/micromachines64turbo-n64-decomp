typedef s32 (*CmpFn)(u32, u32);
s32 quickSortRange(u32, u32);
extern CmpFn sortCompareFn;
extern u32 sortElemSize, sortSubarrayCutoff, sortMedianThreshold;
inline static int inline_fn() { return 0; }
void sortRecords(u32 arg0, u32 arg1, u32 arg2, CmpFn arg3)
{
  u32 s3, s4, s2;
  u32 s1, s0;
  u32 v1;
  u8 temp_a0;
  s3 = arg0;
  if (arg1 < 2U) return;
  sortElemSize = arg2;
  sortCompareFn = arg3;
  sortSubarrayCutoff = arg2 * 4;
  sortMedianThreshold = arg2 * 6;
  s4 = s3 + (arg1 * arg2);
  if (arg1 < 4U) s2 = s4;
  else {
    quickSortRange(arg0, s4);
    s2 = s3 + sortSubarrayCutoff;
  }
  s0 = s3;
  goto sel_test;
  sel_cmp:
  if (sortCompareFn(s1, s0) <= inline_fn()) goto sel_next;
  sel_test:
  s1 = s0;
  sel_next:
  s0 += sortElemSize;
  do {
    if (s0 < s2) goto sel_cmp;
  } while (0);
  v1 = s3;
  if (s1 != s3) {
    do { s2 = v1 + sortElemSize; } while (inline_fn());
    while (v1 < s2) {
      temp_a0 = *((u8 *)s1);
      *((u8 *)s1) = *((u8 *)v1);
      *((u8 *)v1) = temp_a0;
      v1++;
      s1++;
    }
  }
  s3 += sortElemSize;
  goto insert_test;
  insert_body:
  {
    for (;;) {
      s2 -= sortElemSize;
      if (sortCompareFn(s2, s3) <= inline_fn()) break;
    }
    s2 += sortElemSize;
    if (s2 != s3) {
      s0 = s3 + sortElemSize;
      goto byte_test;
      byte_body:
      temp_a0 = *((u8 *)s0);
      s1 = s0 - sortElemSize;
      v1 = s0;
      if (s1 >= s2) {
        byte_move:
        *((u8 *)v1) = *((u8 *)s1);
        v1 = s1;
        s1 = v1 - sortElemSize;
        if (s1 >= s2) goto byte_move;
      }
      *((u8 *)v1) = temp_a0;
      byte_test:
      do { do { s0--; } while (0); } while (0);
      if (s0 >= s3) goto byte_body;
    }
    s3 += sortElemSize;
  }
  insert_test:
    s2 = s3;
    if (s2 < s4) goto insert_body;
}
