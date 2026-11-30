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
  if (func_800750F0(t, 0) > 0) {
    v1 = func_80075320(t);
  } else {
    v1 = func_80075320((t & 1) | (t >> 1));
    v1 += v1;
  }
  base = v1 * D_80027178;

  if (func_800750F0(*(u64 *)arg0, 0) > 0) {
    v0 = func_80075320(*(u64 *)arg0);
  } else {
    u64 x = *(u64 *)arg0;
    v0 = func_80075320((x & 1) | (x >> 1));
    v0 += v0;
  }
  base -= v0;

  if (func_800750F0(*(u64 *)((char *)arg0 + 0x10), 0) > 0) {
    v0 = func_80075320(*(u64 *)((char *)arg0 + 0x10));
  } else {
    u64 x = *(u64 *)((char *)arg0 + 0x10);
    v0 = func_80075320((x & 1) | (x >> 1));
    v0 += v0;
  }
  base -= v0;

  ret = func_80075130(base);
  *(s64 *)((char *)arg0 + 8) = ret;
  if (D_800BD389 == 0) {
    func_80065AD8(arg0);
  }
}
