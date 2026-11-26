inline static int inline_fn(volatile unsigned char arg0)
{
  return arg0 & 0x3F;
}

void func_8008A1A4(void *arg0)
{
  void *p;
  volatile unsigned int sp0;
  volatile unsigned char unksp3;
  u32 temp_v0;
  loop_1:
  *((u32 *) (((char *) arg0) + 0x94)) = (u32) ((*((u32 *) (((char *) arg0) + 0x94))) + 0x100);

  (void) (&temp_v0);
  loop_goto_1:
  {
    temp_v0 = (*((u8 *) (((char *) arg0) + 0xD9))) + (*((u8 *) (((char *) arg0) + 0xD4)));
  }
  if (0)
  {
      goto loop_goto_1;
  }
  do { sp0 = temp_v0; } while (0);
  if (temp_v0 < 0x40U)
  {
    *((u8 *) (((char *) arg0) + 0xD9)) = unksp3;
  }
  else
  {
    *((u8 *) (((char *) arg0) + 0xD9)) = (u8) (unksp3 & 0x3F);
    sp0 >>= 6;
    if ((*((u8 *) (((char *) arg0) + 0xDA))) == 0)
    {
      p = arg0;
      *((u8 *) (((char *) p) + 0xBD)) = (u8) ((*((u8 *) (((char *) p) + 0xBD))) + unksp3);
      if (((u8) (*((u8 *) (((char *) p) + 0xBD)))) >= 0x80U)
      {
        *((u8 *) (((char *) p) + 0xBD)) = 0x7FU;
        *((u8 *) (((char *) p) + 0xDA)) = 1U;
      }
    }
    else
    {
      p = arg0;
      *((u8 *) (((char *) p) + 0xBD)) = (u8) ((*((u8 *) (((char *) p) + 0xBD))) - unksp3);
      if (((u8) (*((u8 *) (((char *) p) + 0xBD)))) < 0x80U)
      {
        if ((*((u8 *) (((char *) p) + 0xBD))) == 0)
        {
          goto block_10;
        }
      }
      else
      {
        block_10:
        *((u8 *) (((char *) p) + 0xBD)) = 0U;

        *((u8 *) (((char *) p) + 0xDA)) = 0U;
      }
    }
  }
  if (((u32) (*((u32 *) (((char *) arg0) + 0x94)))) < ((u32) (*((u32 *) (((char *) arg0) + 0xC)))))
  {
    goto loop_1;
  }
}

