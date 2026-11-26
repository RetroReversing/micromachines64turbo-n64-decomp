void func_800E5198(void *arg0, s32 arg1)
{
  s32 *temp_a2;
  s32 *var_v1;
  var_v1 = *((s32 **) (((char *) arg0) + 4));
  if (var_v1 != NULL)
  {
    if (var_v1 == arg1)
    {
      *((s32 **) (((char *) arg0) + 4)) = (s32 *) (*var_v1);
      *var_v1 = *((s32 **) (((char *) arg0) + 0));
      *((s32 **) (((char *) arg0) + 0)) = var_v1;
      return;
    }
    loop_6:
    if ((*var_v1) == NULL)
    {
    }
    else
    {
      {
        s32 *__fence_var_v1;
        do
        {
          __fence_var_v1 = var_v1;
        }
        while (0);
        temp_a2 = *__fence_var_v1;
      }
      do
      {
        if (temp_a2 != arg1)
        {
          var_v1 = (unsigned short) (*var_v1);
          goto loop_6;
        }
        *var_v1 = *temp_a2;
      }
      while (0);
      *temp_a2 = *((s32 **) (((char *) arg0) + 0));
      *((s32 **) (((char *) arg0) + 0)) = temp_a2;
    }

  }
}

