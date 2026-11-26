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

s32 alCopy(void *, s32, s32, void *);       /* extern */
extern s32 func_8008CCC0;
extern s32 func_8008D104;

void alLoadParam(void *arg0, s32 arg1, s32 *arg2) {
int __repair_literal;

    s32 *temp_a0;
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    s32 *temp_v1_3;
    s32 *var_v0;
    u8 temp_v0_4;
    u8 temp_v1;
    void *temp_v1_2;

    switch (arg1) {                                 /* switch 1; irregular */
    case 5:                                         /* switch 1 */
        (*(s32 **)((s8 *)arg0 + 0x28)) = arg2;
        (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) *arg2;
        (*(s32 *)((s8 *)arg0 + 0x38)) = 0;
        temp_v1 = (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 8));
        switch (temp_v1) {                          /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            (*(s32 **)((s8 *)arg0 + 4)) = &func_8008CCC0;
            temp_a0 = (*(s32 **)((s8 *)arg0 + 0x28));
            (*(s32 *)((s8 *)((*(s32 **)((s8 *)arg0 + 0x28))) + 4)) = (s32) (((*(s32 *)((s8 *)temp_a0 + 4)) / 9) * 9);
            temp_v1_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0x10));
__repair_literal = 2;

            (*(s32 *)((s8 *)arg0 + 0x2C)) = (s32) ((*(s32 *)((s8 *)temp_v1_2 + 0)) * ((*(s32 *)((s8 *)temp_v1_2 + 4)) * __repair_literal) * 8);
            temp_v0 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC));
            if (temp_v0 != NULL) {
                (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) *temp_v0;
                (*(s32 *)((s8 *)arg0 + 0x20)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC)) + 4));
                (*(s32 *)((s8 *)arg0 + 0x24)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC)) + 8));
                alCopy((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC)) + 0xC, (*(s32 *)((s8 *)arg0 + 0x18)), 0x20, arg0);
                return;
            }

            (*(s32 *)((s8 *)arg0 + 0x24)) = 0;
            (*(s32 *)((s8 *)arg0 + 0x20)) = 0;
            (*(s32 *)((s8 *)arg0 + 0x1C)) = 0;
            return;
        case 1:                                     /* switch 2 */
            (*(s32 **)((s8 *)arg0 + 4)) = &func_8008D104;
            temp_v0_2 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC));
            if (temp_v0_2 != NULL) {
                (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) *temp_v0_2;
                (*(s32 *)((s8 *)arg0 + 0x20)) = (s32) (*(s32 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC)) + 4));
                var_v0 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 0x28)) + 0xC));

                (*(s32 *)((s8 *)arg0 + 0x24)) = (s32) (*(s32 *)((s8 *)var_v0 + 8));
                return;
            }
            {
(*(s32 *)((s8 *)arg0 + 0x24)) = 0;
(*(s32 *)((s8 *)arg0 + 0x20)) = 0;
(*(s32 *)((s8 *)arg0 + 0x1C)) = 0;
return;
}
        }
        break;
    case 4:                                         /* switch 1 */
        temp_v0_3 = (*(s32 **)((s8 *)arg0 + 0x28));
        (*(s32 *)((s8 *)arg0 + 0x3C)) = 0;
        (*(s32 *)((s8 *)arg0 + 0x40)) = 1;
        (*(s32 *)((s8 *)arg0 + 0x38)) = 0;
        if ((temp_v0_3 != NULL) && ((temp_v1_3 = (*(s32 **)((s8 *)arg0 + 0x28)), (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) (*(s32 *)((s8 *)temp_v0_3 + 0)), temp_v0_4 = (*(u8 *)((s8 *)temp_v1_3 + 8)), (temp_v0_4 == 0)) || (temp_v0_4 == 1))) {
            var_v0 = (*(s32 **)((s8 *)temp_v1_3 + 0xC));
            if (var_v0 != NULL) {
                {
(*(s32 *)((s8 *)arg0 + 0x24)) = (s32) (*(s32 *)((s8 *)var_v0 + 8));
return;
}
            }
        }
        break;
    }
}
