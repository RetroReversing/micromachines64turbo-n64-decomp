extern unsigned char D_800BCFA9;
extern signed char D_800BD09E;
extern signed char D_800BCFAA;
s32 func_80031B14();
typedef struct 
{
  struct 
  {
    u8 m0;
    char pad1[0xE];
  } m0[20];
  char pad12C[0x5];
  u8 m131;
  char pad132[0x2];
} IndexedRow;
extern IndexedRow D_800BC6D4[];
inline static int inline_fn()
{
  return 0;
}

void func_8023E6F0_code_8022EED0(s32 arg0)
{
  s32 __repair_entry_var_a3;
  signed char *__base_D_800BCFAA;
  unsigned char *__base_D_800BCFA9;
  s32 temp_a0;
  s32 temp_v1;
  s32 var_a3;
  s8 var_v0;
  s8 var_v0_2;
  s32 var_v0_2_copy;
  if (!(arg0 & 0xFF))
  {
    func_80031B14(0);
  }
  var_a3 = 0;
  __base_D_800BCFAA = &D_800BCFAA;
  for (;;)
  {
    __base_D_800BCFA9 = &D_800BCFA9;
    var_v0 = ((*__base_D_800BCFAA) ^ var_a3) + 2;
    __repair_entry_var_a3 = var_a3;
    loop_4:
    var_v0_2 = __repair_entry_var_a3 + 1;

    if (var_v0 >= 0)
    {
      temp_v1 = (*__base_D_800BCFA9) * 0x134;
      if (var_v0 < ((s32) D_800BC6D4[*__base_D_800BCFA9].m131))
      {
        if (D_800BC6D4[*__base_D_800BCFA9].m0[var_v0].m0 == 0)
        {
          D_800BD09E = 9;
          *__base_D_800BCFAA = var_v0;
          return;
        }
        goto block_9;
      }
      block_9:
      temp_a0 = (var_v0 * 0x1000000) >> 0x18;

      var_v0_2 = __repair_entry_var_a3 + 1;
      if (temp_a0 >= 0)
      {
        var_v0 += 2;
        if (temp_a0 >= ((s32) D_800BC6D4[*__base_D_800BCFA9].m131))
        {
          var_v0_2 = __repair_entry_var_a3 + 1;
          goto block_12;
        }
        do
        {
          goto loop_4;
        }
        while (0);
      }
      goto block_12;
    }
    block_12:
    var_a3 = var_v0_2;

    do
    {
      var_v0_2_copy = var_v0_2;
      do
      {
        do
        {
          if (var_v0_2_copy >= 2)
          {
            D_800BD09E = 0xE;
            return;
          }
        }
        while (0);
      }
      while (inline_fn());
    }
    while (0);
    continue;
    break;
  }

}

