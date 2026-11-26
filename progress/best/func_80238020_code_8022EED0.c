#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_80031B14();
s32 func_800572EC();
s32 func_800579AC();
s32 func_800E6A18();
s32 func_800E6C9C();
extern char D_305A3A0[];
extern void *D_80096A0C;
extern char D_800BBB50[];
extern char D_800BBB70[];
extern char D_800BBB74[];
extern char D_800BBB78[];
extern char D_800BBB7C[];
extern char D_800BBB84[];
extern char D_800BBB86[];
extern char D_800BBB88[];
extern char D_800BBB8C[];
extern char D_800BBB90[];
extern char D_800BBB94[];
extern s8 D_800BBC4C;
extern char D_8022E57C[];
extern s8 D_80247A20;
extern s32 D_80247A24;
extern s16 D_80247A28;

void func_80238020_code_8022EED0(void) {
    s32 var_s1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    D_80247A24 = 0xFFFF;
    D_80247A28 = 0xFFC9;
    var_v0 = 0 * 2;
    var_v1 = 0;
 do
 {
   {
          temp_v0 = (((var_v0 + var_v1) * 4) - var_v1) * 4;
          *((s32 *)((s8 *)D_800BBB70 + temp_v0)) = D_305A3A0;
          *((s32 *)((s8 *)D_800BBB84 + temp_v0)) = 0;
          *((s32 *)((s8 *)D_800BBB86 + temp_v0)) = 0;
          *((s32 *)((s8 *)D_800BBB88 + temp_v0)) = 0;
          *((s32 *)((s8 *)D_800BBB74 + temp_v0)) = 0x333;
          *((s32 *)((s8 *)D_800BBB78 + temp_v0)) = 0x333;
          *((s32 *)((s8 *)D_800BBB7C + temp_v0)) = 0x333;
          *((s32 *)((s8 *)D_800BBB8C + temp_v0)) = 0;
          *((s32 *)((s8 *)D_800BBB90 + temp_v0)) = 0;
          *((s32 *)((s8 *)D_800BBB94 + temp_v0)) = 0;
          var_v1 += 1;
          var_v0 = var_v1 * 2;
      }
 } while (var_v1 != 5);
    func_800E6C9C(5, 3);
    func_800579AC(D_800BBB50, 1, 1, 1, -0xA0, -0x30, 0x140, 0x40);
    func_800572EC((0) + 1, 2, 0xF, 0, 0x140, 0, 1);
    func_80031B14(9);
    switch (((*(u8 *)((s8 *)D_80096A0C + 0x70)))) {                            /* switch 1 */
        var_s1 = 0x15;
        break;
        var_s1 = 0x16;
        break;
        var_s1 = 0x13;
        break;
        var_s1 = 0x14;
        break;
        switch (((*(u8 *)((s8 *)D_80096A0C + 0x6E)))) {                          /* switch 2; irregular */
            var_s1 = 0x1A;
            break;
            var_s1 = 0x1C;
            break;
            var_s1 = 0x1B;
            break;
        }
        break;
        var_s1 = 0x11;
        break;
    }
    func_800E6A18(D_8022E57C, var_s1, 0);
    D_80247A20 = 0;
    if (((u8) (*(u8 *)((s8 *)D_80096A0C + 0x2950)) >= 3U) && ((u32) ((*(u8 *)((s8 *)D_80096A0C + 0x71)) - 1) >= 2U) && ((u32) ((*(u8 *)((s8 *)D_80096A0C + 0x70)) - 7) >= 2U) && ((*(u8 *)((s8 *)D_80096A0C + 0x70)) != 9)) {
        D_80247A20 = 1;
    }
}
