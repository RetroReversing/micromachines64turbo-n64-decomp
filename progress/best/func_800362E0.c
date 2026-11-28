volatile unsigned char func_800362E0(volatile unsigned char arg0)
{
  volatile u64 scratch;
  do
  {
    if (((arg0 & 0xFF) >= 0x30U) && ((arg0 & 0xFF) < 0x3AU))
    {
      return ((arg0 & 0xFF) + 0xE0) & 0xFF;
    }
  }
  while (0);
  do
  {
    if ((arg0 & 0xFF) >= 0x41U)
    {
      if ((arg0 & 0xFF) < 0x5BU)
      {
        return ((arg0 & 0xFF) + 0xD9) & 0xFF;
      }
    }
  }
  while (0);
  switch ((arg0 & 0xFF) - 32)
  {
    case 0:
      return 0xFU;

    case 1:
      return 0x34U;

    case 2:
      if (1)
    {
    }
      return 0x35U;

    case 94:
      return 0x36U;

    case 7:
      return 0x37U;

    case 10:
      return 0x38U;

    case 11:
      return 0x39U;

    case 12:
      return 0x3AU;

    case 13:
      return 0x3BU;

    case 14:
      return 0x3CU;

    case 15:
      return 0x3DU;

    case 26:
      return 0x3EU;

    case 29:
      return 0x3FU;

    case 31:
      return 0x40U;

    case 32:
      return 0x41U;

    default:
      return arg0 & 0xFF;

    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 27:
    case 28:
    case 30:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
        break;
  }

}

