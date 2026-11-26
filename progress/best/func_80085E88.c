extern f32 D_800276E0;
inline static char *inline_fn(void *arg0)
{
  return ((char *) arg0) + 0xA2;
}

inline static void *inline_fn2(volatile int arg0, void *arg1)
{
  return (arg0 * 4) + arg1;
}

inline static char *inline_fn23(char *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_80085E88(void *arg0, u8 *arg1)
{
  struct 
  {
    s32 f0;
  } __repair_frame;
  f32 temp_fv0;
  u8 *temp_v1_2;
  volatile int temp_v1;
  temp_v1 = *((u8 *) (((char *) arg0) + 0xDB));
  temp_v1_2 = arg1;
  do
  {
    (void) (&__repair_frame);
    __repair_frame.f0 = (s32) temp_v1;
  }
  while (0);
  *((u8 *) (((char *) (arg0 + __repair_frame.f0)) + 0x120)) = (u8) (*temp_v1_2);
  ;
  *((u8 **) (((char *) ((temp_v1 * 4) + arg0)) + 0xE0)) = arg1;
  *((s32 *) inline_fn23((char *) inline_fn2(temp_v1, arg0), 0xF0)) = (s32) (*((s32 *) (((char *) arg0) + 0x38)));
  do
  {
    *((s32 *) inline_fn23((char *) ((temp_v1 * 4) + arg0), 0x100)) = (s32) (*((s32 *) inline_fn23((char *) arg0, 0x34)));
  }
  while (0);
  *((u8 *) (((char *) inline_fn23(arg0, __repair_frame.f0)) + 0x124)) = (u8) (*((u8 *) inline_fn23((char *) arg0, 0xBC)));
  temp_fv0 = *((f32 *) inline_fn23((char *) arg0, 0x70));
  *((s8 *) (((char *) inline_fn23(arg0, __repair_frame.f0)) + 0x128)) = ((s8) (!(D_800276E0 <= temp_fv0))) ? ((s32) ((s32) temp_fv0)) : ((s32) (((s32) (temp_fv0 - D_800276E0)) | 0x80000000));
  *((u16 *) inline_fn23((char *) ((__repair_frame.f0 * 2) + arg0), 0x110)) = (u16) (*((u16 *) inline_fn(arg0)));
  *((u16 *) (((char *) ((__repair_frame.f0 * 2) + arg0)) + 0x118)) = (u16) (*((u16 *) inline_fn23((char *) arg0, 0xA4)));
  *((u8 *) inline_fn23((char *) arg0, 0xDB)) = (u8) ((*((u8 *) inline_fn23((char *) arg0, 0xDB))) + 1);
  return temp_v1_2 + 1;
}

