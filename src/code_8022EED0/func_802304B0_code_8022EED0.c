#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 func_800350B0(s32, s32, s32, s32 *, s32, s32);
extern s32 D_80247F10;
inline static int inline_fn(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, int arg4, int arg5, int arg6)
{
  return func_800350B0(arg0, arg1, arg2, arg3, arg4, arg5) == arg6;
}

/* Searches the pak directory for an entry via func_800350B0, optionally reads its data into the output buffer, and returns 1 when a matching entry is found and 0 otherwise. */ s32 func_802304B0_code_8022EED0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 *arg5)
{
  s32 *entry;
  s32 found;
  s32 shifted;
  do
  {
    entry = arg5;
    if (arg0 != 0)
    {
      if (entry == NULL)
      {
        entry = &D_80247F10;
      }
      if (inline_fn(arg2, arg0, arg1, entry, 0, 0x200, 0))
      {
        if (arg3 == NULL)
        {
          return 1;
        }
        if (arg4 == 0)
        {
          arg4 = *((u8 *) (((char *) entry) + 3));
          shifted = arg4 << 8;
          arg4 = shifted - 0x200;
        }
        else
        {
          arg4 += 0x7F;
          arg4 &= -0x80;
        }
        found = 1;
        if (func_800350B0(arg2, arg0, arg1, arg3, 0x200, arg4) != 0)
        {
          goto block_13;
        }
        return found;
      }
      goto block_13;
    }
  }
  while (0);
  block_13:
  found = 0;

  return found;
}


