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

s32 func_800E6A18();
extern u8 D_8009328D;
extern void *D_80096A0C;

void func_800FED24_code_800F784C(s32 arg0, s32 arg1) {
    s32 unset_v1;
    s32 temp_a1;
    u8 temp_a1_2;

    if (D_8009328D != 0) {

    } else {
        temp_a1 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        if (temp_a1 < 0xC) switch (temp_a1) {                          /* switch 1 */
        case 10:                                    /* switch 1 */
            break;
        case 11:                                    /* switch 1 */
            break;
        case 0:                                     /* switch 1 */
            break;
        case 1:                                     /* switch 1 */
            break;
        case 7:                                     /* switch 1 */
            break;
        case 8:                                     /* switch 1 */
            break;
        case 5:                                     /* switch 1 */
            break;
        case 6:                                     /* switch 1 */
            break;
        case 2:                                     /* switch 1 */
            break;
        case 3:                                     /* switch 1 */
            break;
        case 4:                                     /* switch 1 */
            break;
        case 9:                                     /* switch 1 */
            temp_a1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x6E));
            if (temp_a1_2 < 0xC) switch (temp_a1_2) {                    /* switch 2; irregular */
            case 4:                                 /* switch 2 */
                break;
            case 8:                                 /* switch 2 */
                break;
            case 6:                                 /* switch 2 */
                break;
            }
            break;
        }
    }
    func_800E6A18(arg0, unset_v1, arg1);
}
