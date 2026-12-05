#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_80065AD8(void *);
s32 func_800750F0(u64, u64);
s64 func_80075130(f64);
f64 func_80075320(u64);
u64 osGetTime(void);
extern f64 D_80027178;
extern u8 D_800BD389;

void func_80065D74(void *arg0) {
  u64 t;
  f64 v1, v0, base;
  s64 ret;

  t = osGetTime();
  v1 = (f64)t;
  base = v1 * D_80027178;

  base -= (f64)*(u64 *)arg0;
  base -= (f64)*(u64 *)((char *)arg0 + 0x10);

  ret = func_80075130(base);
  *(s64 *)((char *)arg0 + 8) = ret;
  if (D_800BD389 == 0) {
    func_80065AD8(arg0);
  }
}

