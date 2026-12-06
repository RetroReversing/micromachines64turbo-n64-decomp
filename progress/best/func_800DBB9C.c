extern s16 firstFreePolyIndex;
extern u16 activePolyCount;
extern char polyRecords[];
extern char polyRows[];
extern char D_8011745C[];
extern char drawListEntries[];
extern char polySlotStarts[];
extern char polySlotEnds[];
extern char drawListPolyCount[];
inline static int inline_fn(s32 arg0)
{
  return ((u8) arg0) * 8;
}

volatile unsigned long long func_800DBB9C(s32 arg0, s32 arg1)
{
  int __repair_constant;
  int saved_arg = arg0;
  u8 *__base_D_80117458;
  s32 __index_D_80117458;
  s16 temp_v1_4;
  s16 temp_v1_5;
  s32 var_v0;
  s32 temp_a1;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v1_2;
  s32 temp_v1_3;
  s32 var_v0_2;
  s32 var_v1;
  u16 var_a2;
  s32 temp_v1;
  u8 *base;
  s32 neg2;
  u8 dead;
 { __base_D_80117458 = 0; __repair_constant = 8; if ((((((temp_v1 = arg1 & 0xFF) < 0x32U) && ((temp_v1_2 = ((u8) temp_v1) * __repair_constant, (((u8) (*(drawListEntries + temp_v1_2))) < 5U) != 0))) && (((u32) ((u16) arg0)) < 0x190U && (saved_arg = (s16)arg0, 1))) && ((var_a2 = *((u16 *) (polySlotStarts + temp_v1_2)), var_v1 = var_a2 << 0x10, ((s16) var_a2) != (-4)))) && (((s16) var_a2) != (-2))) { dead = 0xFC; saved_arg = (s16) arg0; temp_a1 = inline_fn(arg1); __repair_constant = -4; base = (u8 *) (drawListEntries + temp_a1); neg2 = -2; loop_6: temp_v1_3 = var_v1 >> 0x10; __index_D_80117458 = temp_v1_3 * 0x24; __base_D_80117458 = (u8 *) polyRecords; if ((*(__base_D_80117458 + __index_D_80117458)) != dead) { if (temp_v1_3 == saved_arg) { do { if ((*((s16 *) (drawListPolyCount + temp_a1))) == 1) { *((s16 *) (polySlotStarts + temp_a1)) = __repair_constant; *((s16 *) (polySlotEnds + temp_a1)) = __repair_constant; do { var_v0 = (s16) var_a2; } while (0); } else { temp_v1_4 = *((u16 *) (polySlotStarts + temp_a1)); if (temp_v1_4 == ((s16) var_a2)) { temp_v0 = temp_v1_4 * 0x24; *((u16 *) (polySlotStarts + temp_a1)) = *((u16 *) (polyRows + temp_v0)); do { var_v0_2 = var_a2 << 0x10; } while (0); *((s16 *) (D_8011745C + ((*((s16 *) (polyRows + temp_v0))) * 0x24))) = neg2; var_v0 = (s16) (var_v0_2 >> 0x10); } else { temp_v1_5 = *((s16 *) (polySlotEnds + temp_a1)); if (temp_v1_5 == ((s16) var_a2)) { do { temp_v0_2 = temp_v1_5 * 0x24; *((s16 *) (polySlotEnds + temp_a1)) = *((u16 *) (D_8011745C + temp_v0_2)); *((s16 *) (polyRows + ((*((s16 *) (D_8011745C + temp_v0_2))) * 0x24))) = -2; do { var_v0_2 = var_a2 << 0x10; } while (0); } while (0); } else { temp_v0_2 = ((s16) var_a2) * 0x24; *((u16 *) (polyRows + ((*((s16 *) (D_8011745C + temp_v0_2))) * 0x24))) = *((u16 *) (polyRows + temp_v0_2)); *((u16 *) (D_8011745C + ((*((s16 *) (polyRows + temp_v0_2))) * 0x24))) = *((u16 *) (D_8011745C + temp_v0_2)); do { var_v0_2 = var_a2 << 0x10; } while (0); } var_v0 = (s16) (var_v0_2 >> 0x10); } } *(polyRecords + (var_v0 * 0x24)) = dead; } while (0); if (var_v0 < firstFreePolyIndex) { do { firstFreePolyIndex = (s16) var_a2; } while (0); } activePolyCount -= 1; *((u16 *) (base + 6)) = (*((u16 *) (drawListPolyCount + temp_a1))) - 1; goto done; } do { var_a2 = *((u16 *) (polyRows + (((s16) var_a2) * 0x24))); } while (0); do { var_v1 = var_a2 << 0x10; } while (0); if ((var_v1 >> 16) != neg2) { goto loop_6; } } } }
  done:
  ;

  ;
  ;
}
