void func_8004AAC0(void *, void *);
void loadTransformMatrix(void *);
void setTransformOrigin(void *);
void transformPointByMatrix(void *, void *);
void *func_8004B194(void *, void *);
extern s32 viewCamera;
extern s32 D_800B2690;
extern s32 D_800B26B0;
extern s32 D_800B26D0;
struct Rec
{
  u16 a[4];
  s32 w;
};
s32 projectObjectToScreen(u16 *arg0, u16 *arg1, s8 *arg2, u8 *arg3)
{
  struct Rec r;
  s16 t[3];
  s32 s5;
  u8 *obj;
  s5 = 0;
  if ((*((u16 *) ((*((u8 **) (arg3 + 0x14))) + 0xA8))) != 0)
  {
    s32 v;
    t[0] = -(*((u16 *) (arg3 + 0x22)));
    t[1] = 0;
    t[2] = 0;
    func_8004AAC0(t, &D_800B26B0);
    t[0] = 0;
    t[1] = -(*((u16 *) (arg3 + 0x24)));
    t[2] = 0;
    func_8004AAC0(t, &D_800B2690);
    func_8004B194(&D_800B2690, &D_800B26B0);
    t[0] = *((u16 *) (arg3 + 0x22));
    t[1] = *((u16 *) (arg3 + 0x24));
    t[2] = 0;
    func_8004AAC0(t, &D_800B26D0);
    arg1[1] = *((u16 *) (arg3 + 0x24));
    arg1[0] = *((u16 *) (arg3 + 0x22));
    setTransformOrigin(&viewCamera);
    loadTransformMatrix(&D_800B26B0);
    transformPointByMatrix(arg0, &r);
    v = r.w;
    if (v < 0)
    {
      v = -v;
    }
    if (v < 0x1770)
    {
      *arg2 = 1;
      v = 0x64;
    }
    else
    {
      *arg2 = 1;
      v = -r.w;
      s5 = 1;
      if (v < 0)
      {
        v += 3;
      }
      v = v >> 2;
    }
    r.w = v;
    loadTransformMatrix(&D_800B26D0);
  }
  else
  {
    s32 v;
    do { setTransformOrigin(&viewCamera); loadTransformMatrix((s32 *) ((*((u8 **) (arg3 + 0x14))) + 0x38)); transformPointByMatrix(arg0, &r); v = r.w; if (v < 0) { v = -v; } if (v < 0x258) { *arg2 = 1; v = 3; } else { *arg2 = 1; s5 = 1; v = (-r.w) / 3; } r.w = v; obj = *((u8 **) (arg3 + 0x14)); } while (0);
    arg1[1] = -(*((u16 *) (obj + 0xA)));
    arg1[0] = -(*((u16 *) (obj + 0x8)));
    loadTransformMatrix((*((u8 **) (arg3 + 0x14))) + 0x58);
  }
  t[0] = r.a[1];
  t[1] = r.a[3];
  t[2] = ((u16 *) (&r.w))[1];
  transformPointByMatrix((u16 *) t, &r);
  do
  {
    arg0[0] = r.a[1];
  }
  while (0);
  do
  {
    arg0[1] = r.a[3];
  }
  while (0);
  do
  {
    arg0[2] = ((u16 *) (&r.w))[1];
  }
  while (0);
  return s5 & 0xFF;
}
