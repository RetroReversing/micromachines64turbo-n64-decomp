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

extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern void *volatile D_80096A0C;

void func_800F2F9C(void) {
  s32 __repair_var_v0_arm;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if (D_80093268 == 0) {
        s32 var_v0_a1;
        var_v0 = 1;
        temp_v1 = (*(u8 *)((s8 *)D_80096A0C + 0x71));
        switch ((s32) temp_v1) {                    /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            do { } while (0);
            if (temp_v1 != 0) {
                return;
            }
            D_80093270 = 1;
            temp_v0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
            switch (temp_v0) {                      /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                D_80093274 = 5;
                return;
            case 1:                                 /* switch 2 */
                D_80093274 = 2;
                return;
            default:                                /* switch 2 */
                D_80093274 = 1;
                return;
            }
            break;
        default:                                    /* switch 1 */
            var_v0_a1 = (u8)((*(u8 *)((s8 *)D_80096A0C + 0x6E)));
            D_80093270 = (s32) var_v0_a1;
            D_80093274 = (s32) var_v0_a1;
            return;
        case 3:                                     /* switch 1 */
            var_v0_2 = 2;
            if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) != 8) {
                var_v0_2 = (*(u8 *)((s8 *)D_80096A0C + 0x6E));
            }
            goto block_20;
        }
    } else {
__repair_var_v0_arm = var_v0;
block_20:
        D_80093274 = (s32) var_v0;
        D_80093270 = (s32) var_v0;
    }
}
