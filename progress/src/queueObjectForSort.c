s32 func_800E3130(void *, s32);
s32 func_800E346C(void *, s32);
s32 func_800E325C(void *, s16);
f32 func_800E3368(void *);
f32 func_800E3518(void *, f32);
extern u32 gNodeTableCount;
extern u8 D_800B2D94;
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

void queueObjectForSort(void *arg0)
{
  s32 temp_s0_2;
  s32 temp_v0;
  s32 var_s0;
  var_s0 = (s32) *((void **) ((char *) arg0 + 0x44));
  temp_v0 = sortQueueCount * 0x30;
  *((s16 *) (((s8 *) (&sortQueueFlags)) + temp_v0)) = 1;
  *((s32 *) (((s8 *) (&sortQueueObjects)) + temp_v0)) = arg0;
  if (((u32) gNodeTableCount) < inline_fn((u32 *) (((char *) arg0) + 0x30)))
  {
    var_s0 = func_800E3130((void *) var_s0, func_800E346C(arg0, (s32) (*((s16 *) (((char *) arg0) + 0x2C)))));
    if (D_800B2D94 == 6)
    {
      var_s0 = (s32) func_800E3518(arg0, (f32) var_s0);
    }
    *((f32 *) (((s8 *) (&sortQueueDepths)) + (sortQueueCount * 8))) = (f32) ((f64) ((f32) var_s0) + D_800CDA00);
  }
  else
  {
    temp_s0_2 = func_800E3130((void *) var_s0, func_800E325C(arg0, *((s16 *) (((char *) arg0) + 0x2C))));
    *((f32 *) (((s8 *) (&sortQueueDepths)) + (sortQueueCount * 8))) = ((f32) temp_s0_2) + func_800E3368(arg0);
  }
  *((s8 *) (((s8 *) (&sortQueueKinds)) + (sortQueueCount * 8))) = D_801005D3;
  sortQueueCount += 1;
}
