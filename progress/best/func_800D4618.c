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
/* machine draft (m2c) for gcc-2.8.1-pm-sn-as -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern char D_80108760[];
extern char D_80108C50[];
extern char D_80109140[];
extern char D_80109B20[];
extern s16 D_80109B22;

void func_800D4618(s32 arg0, s32 arg1) {
    s16 *temp_a1;
    s16 *var_v0_2;
    s32 temp_a0;
    s32 var_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0_3;
    s32 var_v1;
    s32 temp;
    s32 *temp2;
  

    var_v0 = arg1;
    temp = arg0 * 2;
    var_v1 = temp;
    for (;;) {
        do { do { temp_a1 = var_v1 + (D_80108760 + 0x9e0); } while (0); } while (0);
        *(u16 *)((*temp_a1 * 2) + D_80109B20) = *(temp2 = (s32 *)(var_v1 + D_80109B20)) + *(u16 *)((((s16) var_v0) * 2) + D_80109B20);
        temp_a0 = *temp_a1;
        if (temp_a0 != 1) {
            (void)&temp_v1;
            do { temp_v1 = *(s16 *)((temp_a0 * 2) + (D_80108760 + 0x9e0)) * 2;
            if (*(s16 *)(temp_v1 + D_80108760) == temp_a0) {

              s16 *var_v0_2_1;
                var_v0_2_1 = temp_v1 + (D_80108760 + 0x4f0);
              var_v0 = *var_v0_2_1;
            } else {
              s16 var_v0_2_;
              s16 *var_v0_2_2;
                var_v0_2_2 = (*(s16 *)((temp_a0 * 2) + (D_80108760 + 0x9e0)) * 2) + D_80108760;
              var_v0_2_ = *var_v0_2_2;
            }

            var_v1 = (*temp_a1) * 2; } while (0);
            if (temp_a0 != 1) {
                continue;
            }
        }
        break;
    }
    if (D_80109B22 == 0x7D0) {
        var_a0 = 1;
        var_v0_3 = 1 * 2;
        do {
            {
                ((u16 (*)[0x1]) D_80109B20)[var_a0][0x0] = (u16) ((s32) (((u16 (*)[0x1]) D_80109B20)[var_a0][0x0] << 0x10) >> 0x11);
                var_a0 += 1;
                var_v0_3 = var_a0 * 2;
            }
        } while (var_a0 < 0x4EA);
    }
}
