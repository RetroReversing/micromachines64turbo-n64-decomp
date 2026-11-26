/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_800572EC(); /* extern */
extern s16 D_801253D0;
extern s32 D_80125422;
extern s32 D_80125423;
extern s8 D_80125424;
extern u32 D_80125428;
extern s8 D_8012542C;
extern s32 D_80125490;

void func_800E6C9C(u32 arg0, s8 arg1) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;

    D_80125424 = arg1;
    D_80125428 = arg0;
    switch (arg0) {
    case 2:
        var_v1 = 0;
        var_v0 = 0 * 2;
        do {
            *(s16 *)(var_v0 + &D_801253D0) = 0xC8;
            var_v1 += 1;
            var_v0 = var_v1 * 2;
        } while (var_v1 < 0x28); 
        func_800572EC(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
        D_80125428 = 4;
        D_8012542C = 0;
        break;
    case 3:
        var_v0_2 = 0 * 2;
        var_v1_2 = 0;
 do
 {
   {
              *(s16 *)(var_v0_2 + &D_801253D0) = 0;
              var_v1_2 += 1;
              var_v0_2 = var_v1_2 * 2;
          }
 } while (var_v1_2 < 0x28);
        /* fallthrough */
    case 0:
    case 1:
        func_800572EC(&D_80125422, 0, 1, 0, -0x140, -0x140, 1);
        D_80125428 = 4;
        D_8012542C = 0;
        break;
    case 5:
        func_800572EC(&D_80125422, 2, 0xF, 0, -0x140, 0, 1);
        D_8012542C = 0xF;
        var_v1_3 = 0;
        var_v0_3 = 0 * 2;
        do {
            *(s16 *)(var_v0_3 + &D_801253D0) = 0xC8;
            var_v1_3 += 1;
            var_v0_3 = var_v1_3 * 2;
        } while (var_v1_3 < 0x28);
        break;
    case 6:
        func_800572EC(&D_80125422, 3, 0xF, 0, 0, -0x140, 1);
        D_8012542C = 0;
        var_v1_4 = 0;
        var_v0_4 = 0 * 2;
        do {
            *(s16 *)(var_v0_4 + &D_801253D0) = 0;
            var_v1_4 += 1;
            var_v0_4 = var_v1_4 * 2;
        } while (var_v1_4 < 0x28);
        /* fallthrough */
    default:
        break;
    }
    func_800572EC(&D_80125423, 0, 0xF, D_80125490, 0, 1);
}
