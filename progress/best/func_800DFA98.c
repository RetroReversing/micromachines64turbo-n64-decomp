s32 func_800E2FC8(void *, s32);
typedef struct 
{
  u16 f0;
  u8 pad[138];
} Slot_8011AEB4;
extern Slot_8011AEB4 D_8011AEB4[];
extern u8 D_8011CCCA;
void func_800DFA98(void)
{
  s32 var_a1;
  s32 var_s0;
  void *temp_a0;
  void *temp_a0_2;
  u16 temp;
  s32 temp2;
  var_s0 = 0;
  if (D_8011CCCA != 0)
  {
    var_a1 = 0 & 0xFF;
    do
    {
      do
      {
        var_s0 = (unsigned char)var_a1;
    temp = D_8011AEB4[var_s0].f0;
        temp_a0 = temp;
        var_s0 += 1;
        if ((*((u8 *) (((char *) temp_a0) + 0x64))) == 1)
        {
          temp_a0_2 = *((s32 **) (((char *) temp_a0) + 0x68));
          if ((*((u8 *) (((char *) temp_a0_2) + 0xAE))) != 0)
          {
            func_800E2FC8(temp_a0_2, var_a1);
          }
        }
        temp2 = var_s0 & 0xFF;
        var_a1 = temp2;
      }
      while (0);
    }
    while (((u8) D_8011CCCA) > ((u32) (var_s0 & 0xFF)));
  }
}

