inline static u32 inline_fn(u8 arg0, int arg1)
{
  return arg0 - arg1;
}

s32 func_800360B8(s32 arg0)
{
  u8 sp0;
  (void) (&sp0);
  sp0 = arg0;
  if ((arg0 >= 0x10U) && (sp0 < 0x1AU))
  {
    return ((unsigned short) (sp0 + 0x20)) & 0xFF;
  }
  if ((sp0 >= 0x1AU) && (inline_fn(sp0, 1) < inline_fn(0x34U, 1)))
  {
    return (sp0 + 0x27) & 0xFF;
  }
  switch (sp0)
  {
    case 0xF:
      return 0x20;

    case 0x34:
      return 0x21;

    case 0x35:
      return 0x22;

    case 0x36:
      return 0x23;

    case 0x37:
      return 0x27;

    case 0x38:
      for (;;)
    {
      return 0x2A;
      case 0x39:
        return 0x2B;

      case 0x3A:
        return 0x2C;

      case 0x3B:
        return 0x2D;

      case 0x3C:
        return 0x2E;

      case 0x3D:
        return 0x2F;

      case 0x3E:
        return 0x3A;

      case 0x3F:
        return 0x3D;

      case 0x40:
        return 0x3F;

      case 0x41:
        if (1)
      {
      }

      return 0x40;
      default:
        do
      {
        continue;
      }
      while (0);

      break;
    }


  }

}

