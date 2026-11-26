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

s32 func_8004C9D8(s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_8004CA54(u8, u8, u8, s32);         /* extern */
s32 func_80057620(s32, s32);                        /* extern */
s16 func_8005766C(s32, s32, u8 *);                  /* extern */
s16 func_800576E4(s32, s32, u8 *);                  /* extern */
s32 func_80057A4C(s32, s16, u8, void *, s32);       /* extern */

void func_80057B60(u8 *arg0, void *arg1, s32 arg2) {
    s16 temp_a1;
    s16 temp_a1_2;
    s16 var_s1;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_a0_2;
    s32 var_a0_3;
    u8 *var_s4;
    u8 temp_s5;
    u8 temp_s6;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;

    var_s4 = arg0;
    do { temp_s6 = (*(u8 *)((s8 *)arg1 + 0x1E)); } while (0);
    temp_s5 = (*(u8 *)((s8 *)arg1 + 0x1F));
    temp_s0 = temp_s6 & 0xFF;
    temp_s1 = temp_s5 & 0xFF;
    func_8004C9D8(temp_s0, temp_s1, 0, 0, 0, 1, 0);
    do { func_8004CA54((*(u8 *)((s8 *)arg1 + 0xA)), (*(u8 *)((s8 *)arg1 + 0xB)), (*(u8 *)((s8 *)arg1 + 0xC)), 0xFF); } while (0);
    temp_v1 = (*(u8 *)((s8 *)arg1 + 9));
    temp_a1 = func_8005766C(temp_s0, temp_s1, var_s4);
    switch (temp_v1) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        var_s1 = (*(u16 *)((s8 *)arg1 + 2)) + (*(u16 *)((s8 *)arg1 + 0x14)) + ((s32) ((s16) (*(u16 *)((s8 *)arg1 + 6)) - temp_a1) / 2);
        goto block_11;
    case 2:                                         /* switch 1 */
        var_s1 = ((*(u16 *)((s8 *)arg1 + 2)) + (*(u16 *)((s8 *)arg1 + 0x14)) + (*(u16 *)((s8 *)arg1 + 6))) - temp_a1;
        block_11:
        if (*var_s4 != 0) {
loop_13:
            temp_a1_2 = func_800576E4(temp_s6 & 0xFF, temp_s5 & 0xFF, var_s4);
            temp_v1 = (*(u8 *)((s8 *)arg1 + 8));
            switch (temp_v1) {                    /* switch 2; irregular */
            case 0:                                 /* switch 2 */
                temp_a0 = ((*(u16 *)((s8 *)arg1 + 0))) + ((*(u16 *)((s8 *)arg1 + 0x12)));
block_24:
                temp_v1_3 = *var_s4;
                if ((temp_v1_3 != 0xA) & (temp_v1_3 != 0)) {
                    var_a0_3 = temp_a0 << 0x10;
                    __repair_rows: {
                        temp_a0 = func_80057A4C(var_a0_3 >> 0x10, var_s1, *var_s4, arg1, arg2 & 0xFFFF);
                        var_s4 += 1;
                        temp_v1_4 = *var_s4;
                        var_a0_3 = temp_a0 << 0x10;
                    }
if ((temp_v1_4 != 0xA) & (temp_v1_4 != 0)) { do { goto __repair_rows; } while (0); }
                }
                var_s1 += func_80057620(temp_s6 & 0xFF, temp_s5 & 0xFF);
                var_s4 = &var_s4[*var_s4 != 0];
                if (*var_s4 == 0) {

                } else {
                    goto loop_13;
                }
                break;
            case 1:                                 /* switch 2 */
                var_a0_2 = (*(u16 *)((s8 *)arg1 + 0)) + (*(u16 *)((s8 *)arg1 + 0x12)) + ((s32) ((s16) (*(u16 *)((s8 *)arg1 + 4)) - temp_a1_2) / 2);
                goto block_24;
            case 2:                                 /* switch 2 */
                var_a0_2 = ((*(u16 *)((s8 *)arg1 + 0)) + (*(u16 *)((s8 *)arg1 + 0x12)) + (*(u16 *)((s8 *)arg1 + 4))) - temp_a1_2;
                goto block_24;
            }
        } else {
            return;
        }
        break;
    case 0:                                         /* switch 1 */
        var_s1 = ((*(u16 *)((s8 *)arg1 + 2))) + ((*(u16 *)((s8 *)arg1 + 0x14)));
goto block_11;
    }
}
