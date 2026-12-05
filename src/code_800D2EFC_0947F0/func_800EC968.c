#include "common.h"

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
          {
 int name = func_80058C7C(*((u8 *)(D_80096A0C + var_s1) + 0x75));
 u8 *base = D_80096A0C;
 int col = *((base + var_s1) + 0x75) * 12;
 int row = ((u8 *)((u32)base + (var_s1 << 4)))[0x298a] * 0x510;
 var_s0 += sprintf(var_s0, &D_800CDF5C, name, (base + (col + row))[0x442]);
}
          break;
        case 4:
        case 6:
          if ((*((u8 *) (((s8 *) D_80096A0C) + 0x71))) == 2)
          {
            var_s0 = &var_s0[sprintf(var_s0, &D_800CDF54, func_800EA908(0xA), *((u16 *) (((s8 *) ((var_s1 * 2) + D_80096A0C)) + 0x295A)))];
          }
          else
          {
            int name = func_800EA908(0xA);
 u8 *base = D_80096A0C;
 u8 *slot = base + var_s1 * 16;
 int offset = slot[0x298a] * 0x510;
 var_s0 += sprintf(var_s0, &D_800CDF54, name, *(u16 *)(base + offset + 0x416));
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
            int name = func_800EA908(0xB);
            u8 *base = D_80096A0C;
            u8 *slot = base + var_s1 * 16;
            int offset = slot[0x298a] * 0x510;
            var_s0 += sprintf(var_s0, &D_800CDF54, name, *(u16 *)(base + offset + 0x418));
          }
          break;
        case 11: {
          u8 *base = D_80096A0C;
          if (base[0x6f] == 1) {
            u8 *slot = base + var_s1 * 16;
            u8 *row = base + slot[0x298a] * 0x510;
            func_800591A0(*(s32 *)(base[0x72] * 4 + row + 0x20c), D_80108220 + 0x6a);
          } else {
            u8 *slot = base + var_s1 * 16;
            u8 *row = base + slot[0x298a] * 0x510;
            func_800591A0(*(s32 *)(base[0x72] * 4 + row + 0x2b8), D_80108220 + 0x6a);
          }
          goto formatted;
        }
        case 3: {
          u8 *base = D_80096A0C;
          if (base[0x6f] == 1) {
            u8 *slot = base + var_s1 * 16;
            u8 *row = base + slot[0x298a] * 0x510;
            func_800591A0(*(s32 *)(base[0x72] * 4 + row + 0xb4), D_80108220 + 0x6a);
          } else {
            u8 *slot = base + var_s1 * 16;
            u8 *row = base + slot[0x298a] * 0x510;
            func_800591A0(*(s32 *)(base[0x72] * 4 + row + 0x160), D_80108220 + 0x6a);
          }
        }
          formatted:
          var_s0 = &var_s0[sprintf(var_s0, &D_800CDF68, D_80108220 + 0x6A)];
          break;
      }
      var_s1 += 2;
    }
    while (var_s1 < ((s32) var_s2));
  }
}
