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

extern u8 D_8009328E;
extern s32 D_80097430;
extern s16 D_800BD342;
extern char D_800BD348[];
extern char D_800BD368[];
extern char D_800BD370[];
extern char D_800BD378[];
extern s16 D_800BD39C;
extern char D_800BD3A0[];
extern char D_800BD3A1[];

int abs(int);
s16 func_80066188(u32 arg0, s16 arg1) {
    __typeof__(D_80097430) mode;
  u8 __repair_frame[8];
  s32 __repair_index;
  s32 var_a2;
  int var_t0;
  int var_v0_2;
  int var_v0_3;
  s32 temp_a1;
  s32 temp_a3;
  s32 var_a3;
  u16 *temp_v1_2;
  u32 var_t1;
  void *temp_a0;
  u32 temp;
  D_800BD342 = 6;
  do { var_t1 = arg0;
  if (D_8009328E != 0)
  {
    temp = (u32) (var_t1 & 0xFF) >> 1;
    var_t1 = temp;
  } } while (0);
  do { { mode = D_80097430; } } while (0);
  if (mode == 2)
  {
    temp_a3 = var_t1 & 0xFF;
    { u8 *bp = D_800BD3A0; temp_a0 = bp + temp_a3 * 2; }
    (*(u16 *)((s8 *)temp_a0 + 0)) += 1;
    temp_a1 = (var_t1 ^ 1) & 0xFF;
    { u8 *bp = D_800BD3A0; temp_v1_2 = bp + temp_a1 * 2; }
    *temp_v1_2 -= 1;
    *(D_800BD348 + temp_a3) = (*(u8 *)((s8 *)temp_a0 + 1));
    *(D_800BD348 + temp_a1) = 9 - (*(u8 *)((s8 *)temp_a0 + 1));
  }
  else
  {
    *(D_800BD378 + (var_t1 & 0xFF)) = *(D_800BD3A1 + ((var_t1 & 0xFF) * 2));
    *(D_800BD368 + (var_t1 & 0xFF)) = 0xA;
    *(D_800BD370 + (var_t1 & 0xFF)) = 6;
    if (arg1 == ((s32) D_80097430 / 2))
    {
      var_t0 = D_800BD39C;
    }
    else
    {
      var_t0 = D_800BD39C - 1;
    }
    var_a2 = arg1 << 0x10;
    var_v0_2 = arg1;
    var_v0_2 = abs(var_v0_2);
    /*__repair_loop_weight*/do {do {{ var_a3 = 0; }} while (0);} while (0);
    if (var_v0_2 > 0)
    {
      __repair_index = var_t1 & 0xFF;
      do
      {
        if (var_a2 > 0)
        {
          if ((((s16 *) D_800BD3A0)[__repair_index]) < var_t0)
          {
            ((s16 *) D_800BD3A0)[__repair_index] = (((s16 *) D_800BD3A0)[__repair_index]) + 1;
          }
            var_a3 += 1;
        }
        else
        {
          if ((((s16 *) D_800BD3A0)[__repair_index]) > 0)
          {
            ((s16 *) D_800BD3A0)[__repair_index] = (((s16 *) D_800BD3A0)[__repair_index]) - 1;
          }
            var_a3 += 1;
        }
        var_v0_3 = arg1;
        do { var_a2 = arg1 << 0x10; } while (0);
        var_v0_3 = abs(var_v0_3);
      }
      while (var_a3 < var_v0_3);
    }
  }
  return *(s16 *)(D_800BD3A0 + ((var_t1 & 0xFF) * 2));
}
