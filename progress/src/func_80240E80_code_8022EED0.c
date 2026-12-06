s32 playSfx(s32);
s32 func_8023E92C_code_8022EED0();
extern u8 slotEntryCount[];
extern u8 D_800BC807[];
extern u8 slotMenuIndex;
extern u8 slotMenuState[];

void func_80240E80_code_8022EED0(void)
{
  u8 *base;
  u8 var_v0;
  s32 var_v1;
  u8 temp_s0;

  { u8 *p = slotMenuState; temp_s0 = *p; }
  switch (slotMenuState[0])
  {
  case 9:
    func_8023E92C_code_8022EED0();
    var_v1 = temp_s0;
    break;
  case 0xC:
    do { base = slotMenuState; } while (0);
    if (base[-0xE9] == 0) goto fallback;
    if (slotEntryCount[base[-0xF5] * 0x134] != 0) goto write_e;
fallback:
    if (D_800BC807[slotMenuIndex * 0x134] != 4) goto write_b;
write_e:
    *base = 0xE;
    goto done;
write_b:
    *base = 0xB;
done:
    ;
    var_v1 = temp_s0;
    break;
  case 0xB:
    slotMenuState[0] = 0xD;
    var_v1 = temp_s0;
    break;
  case 0xE:
    slotMenuState[0] = 0xB;
    var_v1 = temp_s0;
    break;
  default:
    var_v1 = temp_s0;
    break;
  }
  if (var_v1 != slotMenuState[0])
  {
    playSfx(0);
  }
}

