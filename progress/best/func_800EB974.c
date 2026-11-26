extern s32 D_80093274;
extern void *D_80096A0C;
s32 func_800EB974(void)
{
  void **__base_D_80096A0C;
  s32 temp_v0;
  s32 var_v0;
  u8 temp_v1;
  s32 temp_v1_copy;
  var_v0 = 0;
  __base_D_80096A0C = &D_80096A0C;
  if ((*((u8 *) (((char *) (*__base_D_80096A0C)) + 0x70))) != 0)
  {
    temp_v1 = *((u8 *) (((char *) (*__base_D_80096A0C)) + 0x70));
    var_v0 = 1;
    if (((u32) (temp_v1 - 8)) >= 2U)
    {
      var_v0 = 1;
      if (((u32) (temp_v1 - 3)) >= 2U)
      {
        do
        {
          temp_v1_copy = temp_v1;
          temp_v0 = temp_v1_copy & 0xFF;
        }
        while (0);
        var_v0 = 1;
 do { if (((temp_v0 == 2) | (temp_v0 == 0xB)) == 0) { var_v0 = 1; if (D_80093274 >= 5) { var_v0 = 0; } } } while (0);
      }
    }
  }
  return var_v0;
}
