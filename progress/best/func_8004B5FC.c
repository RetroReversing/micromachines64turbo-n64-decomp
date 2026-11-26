extern f32 D_80026C18;
extern s32 D_800958F0;
extern s32 D_800958F4;
extern u16 D_800958F6;
extern s32 D_800958F8;
extern u16 D_800958FA;
extern s32 D_800B37E0;
s32 func_8004B5FC(void *arg0, void *arg1)
{
  s32 unksp2;
  s32 unksp6;
  volatile int sp0;
  s32 sp4;
  s32 sp8;
  s32 temp_t0;
  s32 temp_v1;
  do
  {
    do
    {
      temp_t0 = ((s32) ((((*((s16 *) (((char *) (&D_800B37E0)) + 0))) * (*((s16 *) (((char *) arg0) + 0)))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 2))) * (*((s16 *) (((char *) arg0) + 2))))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 4))) * (*((s16 *) (((char *) arg0) + 4)))))) >> 0xC;
    }
    while (0);
    sp0 = temp_t0;
    sp4 = ((s32) ((((*((s16 *) (((char *) (&D_800B37E0)) + 6))) * (*((s16 *) (((char *) arg0) + 0)))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 8))) * (*((s16 *) (((char *) arg0) + 2))))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 0xA))) * (*((s16 *) (((char *) arg0) + 4)))))) >> 0xC;
    temp_v1 = ((s32) ((((*((s16 *) (((char *) (&D_800B37E0)) + 0xC))) * (*((s16 *) (((char *) arg0) + 0)))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 0xE))) * (*((s16 *) (((char *) arg0) + 2))))) + ((*((s16 *) (((char *) (&D_800B37E0)) + 0x10))) * (*((s16 *) (((char *) arg0) + 4)))))) >> 0xC;
    sp8 = temp_v1;
  }
  while (0);
  if (temp_v1 >= D_800958F0)
  {
    do
    {
      do
      {
        *((s16 *) (((char *) arg1) + 0)) = (s16) ((s32) ((((f32) (D_800958F0 * temp_t0)) / ((f32) sp8)) + ((f32) D_800958F4)));
      }
      while (0);
    }
    while (0);
    *((s16 *) (((char *) arg1) + 2)) = (s16) ((s32) ((((f32) (D_800958F0 * sp4)) / ((f32) sp8)) + ((f32) D_800958F8)));
  }
  else
  {
    *((s16 *) (((char *) arg1) + 0)) = (s16) (unksp2 + D_800958F6);
    *((s16 *) (((char *) arg1) + 2)) = (s16) (unksp6 + D_800958FA);
  }
  return (s32) (((f32) sp8) / D_80026C18);
}

