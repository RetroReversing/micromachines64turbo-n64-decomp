/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s32 func_80031B14(s32);                     /* extern */
s32 func_800572EC(s8 *, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800579AC(s32 *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800E6A18(s32 *, s32, s32); /* extern */
s32 func_800E6C9C(s32, s32, s32 *); /* extern */
extern s32 D_305A3A0;
extern void *D_80096A0C;
extern s32 D_800BBB50;
extern s32 D_800BBB70;
extern s32 D_800BBB74;
extern s32 D_800BBB78;
extern s32 D_800BBB7C;
extern s32 D_800BBB84;
extern s32 D_800BBB86;
extern s32 D_800BBB88;
extern s32 D_800BBB8C;
extern s32 D_800BBB90;
extern s32 D_800BBB94;
extern s8 D_800BBC4C;
extern s32 D_8022E57C;
extern s8 D_80247A20;
extern s32 D_80247A24;
extern s16 D_80247A28;

void func_80238020_code_8022EED0(void) {
    s32 *__base_D_305A3A0;
    s32 var_s1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    u8 temp_v0_2;
    u8 temp_v1;

    D_80247A24 = 0xFFFF;
    (*(u16 *)&D_80247A28) = 0xFFC9;
    var_v1 = 0;
    do {
        temp_v0 = ((((var_v1 * 2) + var_v1) * 4) - var_v1) * 4;
        __base_D_305A3A0 = &D_305A3A0;
        *((s32 *)((s8 *)&D_800BBB70 + temp_v0)) = __base_D_305A3A0;
        *((s16 *)((s8 *)&D_800BBB84 + temp_v0)) = 0;
        *((s16 *)((s8 *)&D_800BBB86 + temp_v0)) = 0;
        *((s16 *)((s8 *)&D_800BBB88 + temp_v0)) = 0;
        *((s32 *)((s8 *)&D_800BBB74 + temp_v0)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB78 + temp_v0)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB7C + temp_v0)) = 0x333;
        *((s32 *)((s8 *)&D_800BBB8C + temp_v0)) = 0;
        *((s32 *)((s8 *)&D_800BBB90 + temp_v0)) = 0;
        *((s32 *)((s8 *)&D_800BBB94 + temp_v0)) = 0;
        var_v1 += 1;
        
    } while (var_v1 != 5);
    func_800E6C9C(5, 3, __base_D_305A3A0);
    func_800579AC(&D_800BBB50, 1, 1, 1, -0xA0, -0x30, 0x140, 0x40);
    D_800BBC4C = 0;
    func_800572EC(&D_800BBC4C + 1, 2, 0xF, 0, 0x140, 0, 1);
    func_80031B14(9);
    temp_v0_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
    switch (temp_v0_2) {                            /* switch 1 */
    case 5:                                         /* switch 1 */
        var_s1 = 0x15;
        break;
    case 6:                                         /* switch 1 */
        var_s1 = 0x16;
        break;
    case 7:                                         /* switch 1 */
        var_s1 = 0x13;
        break;
    case 8:                                         /* switch 1 */
        var_s1 = 0x14;
        break;
    case 9:                                         /* switch 1 */
        temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x6E));
        switch (temp_v1) {                          /* switch 2; irregular */
        case 4:                                     /* switch 2 */
            var_s1 = 0x1A;
            break;
        case 8:                                     /* switch 2 */
            var_s1 = 0x1C;
            break;
        case 6:                                     /* switch 2 */
            var_s1 = 0x1B;
            break;
        }
        break;
    default:                                        /* switch 1 */
        var_s1 = 0x11;
        break;
    }
    func_800E6A18(&D_8022E57C, var_s1, 0);
    D_80247A20 = 0;
    if (((u8) (*(u8 *)((s8 *)D_80096A0C + 0x2950)) >= 3U) && ((u32) ((*(u8 *)((s8 *)D_80096A0C + 0x71)) - 1) >= 2U) && ((u32) ((*(u8 *)((s8 *)D_80096A0C + 0x70)) - 7) >= 2U) && ((*(u8 *)((s8 *)D_80096A0C + 0x70)) != 9)) {
        D_80247A20 = 1;
    }
}
