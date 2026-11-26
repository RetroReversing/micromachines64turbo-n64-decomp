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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -fno-expensive-optimizations -g, tried by autopilot */

extern u16 D_800C2F48;
extern char D_800C2F50[];
extern char D_800C2F6A[];
extern s32 D_800C40E4;

void *func_8006D688(void) {
    s16 temp_v0;
    u16 var_a0;
    s16 var_v0_2;
    s32 var_v0;
    s32 var_v1;
    s32 temp;

    if (D_800C40E4 <= 0) {
        return NULL;
    }
    D_800C40E4 -= 1;
    temp_v0 = D_800C2F48 + 1;
    var_a0 = temp_v0;
    var_v1 = D_800C2F48 << 0x10;
    if (temp_v0 < 0x96) {
        var_v0 = var_a0 << 0x10;
 do
 {
   {
              var_v0_2 = var_a0 + 1;
              temp = (var_v0 >> 0x10) * 0x1E;
              if (*(s16 *)(D_800C2F6A + temp) == -1) {
                  D_800C2F48 = (u16) var_a0;
                  var_v0_2 = 0x97;
              }
              var_a0 = var_v0_2;
              var_v0 = var_a0 << 0x10;
          }
 } while (var_v0_2 < 0x96);
        var_v1 = D_800C2F48 << 0x10;
    }
    return ((var_v1 >> 0x10) * 0x1E) + D_800C2F50;
}
