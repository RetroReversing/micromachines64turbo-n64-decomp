/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80058C7C(u8);                              /* extern */
s32 func_800591A0(s32, s32);                    /* extern */
s32 func_800EA908(s32);                         /* extern */
s32 sprintf();              /* extern */
extern u8 D_8009328E;
extern void *D_80096A0C;
extern s32 D_800CDF54;
extern s32 D_800CDF5C;
extern s32 D_800CDF68;
extern s32 D_80108220;

void func_800EC968(s8 *arg0, s32 arg1) {
char *__repair_addr;

  s32 temp_v0;
  s32 var_a0;
  s32 var_s1;
  s8 *var_s0;
  u32 var_s2;
  u8 temp_v1;
  var_s0 = arg0;
  var_s1 = arg1;
  if (D_8009328E != 0)
  {
    var_s2 = (u8) (*(u8 *)((s8 *)D_80096A0C + 0x6E)) >> 1;
  }
  else
  {
    var_s2 = (u32) (*(u8 *)((s8 *)D_80096A0C + 0x6E));
  }
  *var_s0 = 0;
  if (var_s1 < (s32) var_s2)
  {
    do
    {
      temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
      switch (temp_v1)
      {
        case 0:
        case 1:
        case 2:
        var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(9), (*(u8 *)((s8 *)D_80096A0C + 0x2952)))];
        break;
        case 7:
        var_s0 = &var_s0[sprintf(var_s0, &D_800CDF5C, func_80058C7C((*(u8 *)((s8 *)(D_80096A0C + var_s1) + 0x75))), (*(u8 *)((s8 *)((D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298A)) * 0x510)) + ((*(u8 *)((s8 *)(D_80096A0C + var_s1) + 0x75)) * 0xC)) + 0x442)))];
        break;
        case 4:
        case 6:
        if ((*(u8 *)((s8 *)D_80096A0C + 0x71)) == 2)
        {
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xA), (u8) (*(u16 *)((s8 *)((var_s1 * 2) + D_80096A0C) + 0x295A)))];
        }
        else
        {
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xA), (u8) (*(u16 *)((s8 *)(D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298A)) * 0x510)) + 0x416)))];
        }
        break;
        case 5:
        case 9:
        if (D_8009328E != 0)
        {
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xB), (u8) (*(u16 *)((s8 *)((var_s1 * 2) + D_80096A0C) + 0x295A)))];
        }
        else
        {
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xB), (u8) (*(u16 *)((s8 *)(D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298A)) * 0x510)) + 0x418)))];
        }
        break;
        case 11:
        temp_v0 = var_s1 * 0x10;
        if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1)
        {
          do
          {
__repair_addr = (char *)((s8 *)(((*(u8 *)((s8 *)D_80096A0C + 0x72)) * 4) + (D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + temp_v0) + 0x298A)) * 0x510))) + 0x20C);

            var_a0 = (*(s32 *)(__repair_addr));
          }
          while (0);
        }
        else
        {
          do
          {
            var_a0 = (*(s32 *)((s8 *)(((*(u8 *)((s8 *)D_80096A0C + 0x72)) * 4) + (D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + temp_v0) + 0x298A)) * 0x510))) + 0x2B8));
          }
          while (0);
        }
        goto block_21;
        case 3:
        if ((*(u8 *)((s8 *)D_80096A0C + 0x6F)) == 1)
        {
          var_a0 = (*(s32 *)((s8 *)(((*(u8 *)((s8 *)D_80096A0C + 0x72)) * 4) + (D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298A)) * 0x510))) + 0xB4));
        }
        else
        {
          var_a0 = (*(s32 *)((s8 *)(((*(u8 *)((s8 *)D_80096A0C + 0x72)) * 4) + (D_80096A0C + ((*(u8 *)((s8 *)(D_80096A0C + (var_s1 * 0x10)) + 0x298A)) * 0x510))) + 0x160));
        }
        block_21:
        func_800591A0(var_a0, D_80108220 + 0x6A);
        var_s0 = &var_s0[sprintf(var_s0, &D_800CDF68, D_80108220 + 0x6A)];
        break;
      }
      var_s1 += 2;
    }
    while (var_s1 < (s32) var_s2);
  }
}

