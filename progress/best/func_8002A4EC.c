f32 func_80075A30();
f32 func_80076950();
extern f32 D_80025CC0;
extern f32 D_80025CC4;
extern f32 D_80025CC8;
void func_8002A4EC(s32 arg0, s32 arg1, void *arg2)
{
  f32 temp_fs1;
  volatile int pad;
  f32 temp_fv1;
  temp_fs1 = func_80075A30(arg0, arg1);
  do
  {
    do
    {
      do
      {
        arg0 &= 0xFF;
      }
      while (0);
    }
    while (0);
  }
  while (0);
  temp_fv1 = func_80076950();
  switch (arg0)
  {
    case 0:
      *((f32 *) (((char *) arg2) + 0)) = (f32) D_80025CC0;
      *((f32 *) (((char *) arg2) + 4)) = 0.0f;
      *((f32 *) (((char *) arg2) + 8)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0xC)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x10)) = temp_fs1;
      *((f32 *) (((char *) arg2) + 0x14)) = temp_fv1;
      *((f32 *) (((char *) arg2) + 0x18)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x1C)) = (f32) (-temp_fv1);
      *((f32 *) (((char *) arg2) + 0x20)) = temp_fs1;
      return;

    case 1:
      *((f32 *) (((char *) arg2) + 0)) = temp_fs1;
      *((f32 *) (((char *) arg2) + 4)) = 0.0f;
      *((f32 *) (((char *) arg2) + 8)) = (f32) (-temp_fv1);
      *((f32 *) (((char *) arg2) + 0xC)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x10)) = (f32) D_80025CC4;
      *((f32 *) (((char *) arg2) + 0x14)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x18)) = temp_fv1;
      *((f32 *) (((char *) arg2) + 0x1C)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x20)) = temp_fs1;
      break;

    case 2:
      *((f32 *) (((char *) arg2) + 0)) = temp_fs1;
      *((f32 *) (((char *) arg2) + 4)) = (f32) (-temp_fv1);
      *((f32 *) (((char *) arg2) + 8)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0xC)) = temp_fv1;
      *((f32 *) (((char *) arg2) + 0x10)) = temp_fs1;
      *((f32 *) (((char *) arg2) + 0x14)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x18)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x1C)) = 0.0f;
      *((f32 *) (((char *) arg2) + 0x20)) = (f32) D_80025CC8;
      return;

  }

  return;
}

