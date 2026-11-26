extern void *D_80096A0C;
s32 func_8023C160_code_8022EED0(void)
{
  u8 __repair_frame[8];
  void *p80096A0C;
  s32 var_a1;
  char var_a2;
  s32 var_v1;
  u8 temp_a0;
  void *var_v0;
  s32 temp;
  s32 temp2;
  var_v1 = 0;
  var_a1 = 0;
  loop_goto_1:
  {
    do
    {
      do
      {
        var_a2 = 0;
      }
      while (0);
    }
    while (0);
  }
  if (0)
  {
      goto loop_goto_1;
  }
  temp2 = (s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)));
  if (temp2 > 0)
  {
    p80096A0C = D_80096A0C;
    var_v0 = p80096A0C;
    do
    {
      if ((*((u8 *) (((s8 *) var_v0) + 0x75))) != 6)
      {
        do
        {
          temp = (s32) (*((u8 *) (((s8 *) var_v0) + 0x75)));
        }
        while (0);
        if (temp < 7)
        {
          if ((*((u8 *) (((s8 *) var_v0) + 0x75))) != 5)
          {
            var_a2 += 1;
          }
          goto block_12;
        }
        if ((*((u8 *) (((s8 *) var_v0) + 0x75))) != 0xA)
        {
          if ((*((u8 *) (((s8 *) var_v0) + 0x75))) != 0x11)
          {
            var_a2 += 1;
            goto block_12;
          }
          var_a1 += 1;
        }
        else
        {
          goto block_11;
        }
      }
      else
      {
        block_11:
        var_v1 += 1;

        block_12:
        var_a1 += 1;

      }
      p80096A0C = D_80096A0C;
      var_v0 = (void *) p80096A0C; var_v0 = (void *) (((char *) var_v0) + ((s32) var_a1));
    }
    while (var_a1 < ((s32) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)))));
  }
  return (var_v1 == 0) | (var_a2 == 0);
}

