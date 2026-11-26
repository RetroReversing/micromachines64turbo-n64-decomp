s32 func_80059EE0();
extern char D_80108250[];
extern char D_80108254[];
extern char D_80108258[];
extern char D_8010825A[];
inline static s16 inline_fn(s16 *arg0)
{
  return *arg0;
}

inline static s16 *inline_fn2(s16 *arg0)
{
  return arg0;
}

void func_800F5480_code_800F4F08(s32 arg0, s16 arg1, s16 arg2)
{
  s32 temp_v0;
  temp_v0 = (arg0 & 0xFF) * 0xC;
  func_80059EE0(arg1, arg2, *((s16 *) (D_80108258 + temp_v0)), *((s16 *) (D_8010825A + temp_v0)), inline_fn((s16 *) (D_80108250 + temp_v0)), *inline_fn2((s16 *) (D_80108254 + temp_v0)), 0xFF);
}

