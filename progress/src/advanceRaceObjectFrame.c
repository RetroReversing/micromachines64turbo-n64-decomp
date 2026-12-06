s32 func_800406D0();
extern s32 raceObjectCount;
extern u32 D_8009402C;
extern u32 gNodeTableCount;
extern char D_80202840[];
extern char raceObjects[];
inline static int inline_fn(u32 arg0)
{
  return (*(D_80202840 + arg0)) != 0;
}

void advanceRaceObjectFrame(void)
{
  volatile u64 scratch;
  s32 var_a0;
  s32 var_s0;
  u32 temp_v0;
  var_s0 = 0;
  if (raceObjectCount > 0)
  {
    do
    {
      func_800406D0((((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10) + raceObjects, D_8009402C);
      var_s0 += 1;
    }
    while (var_s0 < raceObjectCount);
  }
  do
  {
    temp_v0 = D_8009402C + 1;
    D_8009402C = temp_v0;
    do
    {
      if (temp_v0 >= ((u32) gNodeTableCount))
      {
        D_8009402C = 2;
      }
    }
    while (0);
  }
  while (inline_fn(D_8009402C));
}

