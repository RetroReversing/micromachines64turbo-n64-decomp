/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern s16 D_80117432;
extern u16 D_80117434;
extern char D_80117458[];
extern char D_8011745A[];
extern char D_8011ACC0[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

void func_800DBE68(s32 arg0) {
    u8 *__base_D_8011745A;
    s32 __index_D_8011745A;
    s32 lit_FC;
    s16 var_v0;
    
    s32 temp_v0;
    u16 var_a1;
    u32 temp_v1;
    int temp;

    __base_D_8011745A = 0;

    temp_v1 = arg0 & 0xFF;
    if (temp_v1 < 0x32U)
    {
      s32 temp_v1_2;
      do { temp_v1_2 = temp_v1 * 8; } while (0);
      var_a1 = *(u16 *)(D_8011ACC2 + temp_v1_2);
      if (((u8) *(D_8011ACC0 + temp_v1_2) < 5U))
      {
        if (((s16) var_a1 != -2) & ((s16) var_a1 != -4)) {
            
            
            var_v0 = (s16) var_a1;
            do {
  s8 *temp2; lit_FC = 0xFC; temp_v1_2 = (arg0 & 0xFF) * 8;
                temp = var_v0 * 0x24;
                *(u16 *)(D_80117458 + temp) = lit_FC;
                if (var_v0 < D_80117432) {
                    D_80117432 = (s16) var_a1;
                }
                D_80117434 -= 1;
                temp2 = (s8 *)(temp_v1_2 + D_8011ACC0);
                (*(s16 *)(temp2 + 6)) = (s16) (*(u16 *)(D_8011ACC6 + temp_v1_2) - 1);
                __index_D_8011745A = (s16) var_a1 * 0x24;
                __base_D_8011745A = D_8011745A;
                var_a1 = *(__base_D_8011745A + __index_D_8011745A);
                var_v0 = (s16) var_a1;
            } while (((s16) var_a1 != -2) & ((s16) var_a1 != -4));
        }
        temp_v0 = (arg0 & 0xFF) * 8;
        *(u16 *)(D_8011ACC2 + temp_v0) = -4;
        *(u16 *)(D_8011ACC4 + temp_v0) = -4;
          }
    }
}
