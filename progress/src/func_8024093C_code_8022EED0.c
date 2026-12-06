s32 playSfx(s32);
s32 func_800366F0(s32);
s32 func_8023E3D4_code_8022EED0();
s32 stepSlotMenuCursor(void *);
extern void *gameState;
extern u8 slotCapacity;
extern u8 slotEntryCount;
extern u8 D_800BC807;
extern u8 slotMenuIndex;
extern u8 currentSlotIndex[];
extern s32 D_800BCFB4;
extern u8 slotMenuState[];
void func_8024093C_code_8022EED0(void *arg0)
{
  u8 temp_s1;
  s32 temp_a0;
  s32 temp_v1;
  char var_v1;
  void *var_a0;
  u8 temp;
  char temp2;
  var_a0 = arg0;
  temp = slotMenuState[0];
  var_v1 = temp;
  switch (slotMenuState[0])
  {
    case 10:
      temp2 = var_v1 & 0xFF;
      temp_s1 = currentSlotIndex[0] & 0xFF;
      func_8023E3D4_code_8022EED0();
      var_v1 = temp2;
      if (temp_s1 != currentSlotIndex[0])
    {
      playSfx(0);
      var_v1 = var_v1 & 0xFF;
    }
      break;

    case 13:
      temp_a0 = (s32) ((char *) (&D_800BCFB4)) + 1;
      if ((*((u8 *) (((char *) (&D_800BCFB4)) + 1))) != 0)
    {
      if ((*((u8 *) (((char *) gameState) + 0x84))) != 0)
      {
        *((u8 *) (((char *) (((char *) (&D_800BCFB4)) + 1)) + (-0xA))) = (u8) (*((u8 *) (((char *) gameState) + 0x84)));
        func_8023E3D4_code_8022EED0((void *) temp_a0);
        temp2 = var_v1 & 0xFF;
    var_v1 = temp2;
      }
      else
      {
        default:
          block_15:
        var_v1 = var_v1 & 0xFF;


      }
    }
    else
    {
      s32 idx = (*((u8 *) (((char *) (&slotMenuIndex)) + 0)));
      s32 offs = idx * 0x134;
      var_v1 = var_v1 & 0xFF;
      if (((*((u8 *) (((s8 *) (&D_800BC807)) + offs))) != 4) && ((*((u8 *) (((s8 *) (&slotCapacity)) + offs))) != 0))
      {
        var_v1 = var_v1 & 0xFF;
        if (func_800366F0(idx) >= 8)
        {
          *((s8 *) (((char *) (&slotMenuIndex)) + 0xF5)) = 0xF;
        }
      }
    }
      break;

    case 11:

    case 12:

    case 14:
      var_a0 = ((char *) (&D_800BCFB4)) + 1;
      var_v1 = var_v1 & 0xFF;
      if ((*((u8 *) (((char *) (&D_800BCFB4)) + 1))) != 0)
    {
      {
        void *__fence_var_a0;
        do
        {
          __fence_var_a0 = var_a0;
        }
        while (0);
 do { temp_v1 = (*((u8 *) (((char *) __fence_var_a0) + (-0xC)))) * 0x134; } while (0);
      }
      if ((*((u8 *) (((s8 *) (&slotEntryCount)) + temp_v1))) != 0)
      {
        {
          void *__fence_var_a0;
          do
          {
            __fence_var_a0 = var_a0;
          }
          while (0);
          *((s8 *) (((char *) __fence_var_a0) + (-0xB))) = (s8) ((*((u8 *) (((s8 *) (&slotEntryCount)) + temp_v1))) + 1);
        }
        case 9:
          stepSlotMenuCursor(var_a0);

      }
      goto block_15;
    }
      break;

  }

  if (var_v1 != slotMenuState[0])
  {
    playSfx(0);
  }
}
