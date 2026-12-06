s32 alHeapDBAlloc(s32, s32, s32 *, s32, s32);
extern s32 D_800CD340;
s32 audioHeapAlloc(volatile int arg0)
{
  return alHeapDBAlloc(0, 0, &D_800CD340, 1, arg0);
}

