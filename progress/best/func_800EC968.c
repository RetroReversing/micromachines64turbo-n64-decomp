s32 func_80058C7C(u8);
s32 func_800591A0(s32, s32);
s32 func_800EA908(s32);
s32 sprintf();
extern u8 D_8009328E;
extern void *D_80096A0C;
extern s32 D_800CDF54;
extern s32 D_800CDF5C;
extern s32 D_800CDF68;
extern s32 D_80108220;
inline static s8 *inline_fn(void *arg0, s32 arg1)
{
  return ((s8 *) (arg0 + (arg1 * 0x10))) + 0x298A;
}

inline static s32 inline_fn2(s8 *arg0)
{
  return *((s32 *) arg0);
}

typedef struct { struct { u8 pad[0xb4]; struct { u8 b[0x4]; } r[279]; } r[1]; } func_800EC968_view2;
void func_800EC968(s8 *arg0, s32 arg1)
{
    s32 temp;
    
  char *__repair_addr;
  s32 var_a0;
  s32 var_s1;
  s8 *var_s0;
  u32 var_s2;
  u8 temp_v1;
  var_s0 = arg0;
  var_s1 = arg1;
  if (D_8009328E != 0)
  {
    var_s2 = ((u8) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)))) >> 1;
  }
  else
  {
    var_s2 = (u32) (*((u8 *) (((s8 *) D_80096A0C) + 0x6E)));
  }
  *var_s0 = 0;
  if (var_s1 < ((s32) var_s2))
  {
    do
    {
      temp_v1 = *((u8 *) (((s8 *) D_80096A0C) + 0x70));
      switch (temp_v1)
      {
        case 0:
        case 1:
        case 2:
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(9), *((u8 *) (((s8 *) D_80096A0C) + 0x2952)))];
          break;
        case 7:
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF5C, func_80058C7C(*((u8 *) (((s8 *) (D_80096A0C + var_s1)) + 0x75))), *((u8 *) (((s8 *) ((D_80096A0C + ((*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))) * 0x510)) + ((*((u8 *) (((s8 *) (D_80096A0C + var_s1)) + 0x75))) * 0xC))) + 0x442)))];
          break;
        case 4:
        case 6:
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 2)
          {
            var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xA), *((u16 *) (((s8 *) ((var_s1 * 2) + D_80096A0C)) + 0x295A)))];
          }
          else
          {
            var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xA), *((u16 *) (((s8 *) (D_80096A0C + ((*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))) * 0x510))) + 0x416)))];
          }
          break;
        case 5:
        case 9:
          if (D_8009328E != 0)
          {
            var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xB), *((u16 *) (((s8 *) ((var_s1 * 2) + D_80096A0C)) + 0x295A)))];
          }
          else
          {
            var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xB), *((u16 *) (((s8 *) (D_80096A0C + ((*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))) * 0x510))) + 0x418)))];
          }
          break;
        case 11:
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x6F))) == 1)
          {
            var_a0 = inline_fn2(((s8 *) (((*((u8 *) (((s8 *) D_80096A0C) + 0x72))) + ((*((u8 *) (((s8 *) D_80096A0C) + 0x72))) + ((*((u8 *) (((s8 *) D_80096A0C) + 0x72))) * 2))) + (D_80096A0C + ((*((u8 *) inline_fn(D_80096A0C, var_s1))) * 0x510)))) + 0x20C);
          }
          else
          {
            var_a0 = *((s32 *) (((s8 *) ((D_80096A0C + ((*((u8 *) (((s8 *) D_80096A0C) + 0x72))) * 4)) + ((*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))) * 0x510))) + 0x2B8));
          }
          goto block_21;
        case 3:
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x6F))) == 1)
          {
do {
            arg1 = (s32) &(((func_800EC968_view2 *) D_80096A0C)->r[*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))].r[*((u8 *) (((s8 *) D_80096A0C) + 0x72))]);
            arg1 = inline_fn2(arg1);
            var_a0 = arg1;
} while (0);
}
          else
          {
            temp = ((s8 *) (((*((u8 *) (((s8 *) D_80096A0C) + 0x72))) * 4) + (D_80096A0C + ((*((u8 *) (((s8 *) (D_80096A0C + (var_s1 * 0x10))) + 0x298A))) * 0x510)))) + 0x160;
            temp = inline_fn2(temp);
            var_a0 = temp;
          }
          block_21:
          func_800591A0(var_a0, D_80108220 + 0x6A);
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF68, D_80108220 + 0x6A)];
          break;
      }
      var_s1 += 2;
    }
    while (var_s1 < ((s32) var_s2));
  }
}
