/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_80117430;
extern u8 D_80117439;
extern char D_8011ACC0[];

s32 func_800DB7F0(s8 arg0) {
    s32 var_v0;
s32 __repair_phase_var_v0;
    
    u32 temp_v0_2;
    u32 temp_v1;
    u8 temp_a2;
    u8 temp_v0;
    u8 var_a0;
    int temp;
    int temp2;

    if (D_80117439 == 0x32) {
        return 0xFD;
    }
    temp_a2 = D_80117430;
    do { do { do { temp = temp_a2 * 8; } while (0); } while (0); } while (0);
    *(D_8011ACC0 + temp) = arg0;
    D_80117439 += 1;
    loop_goto_1:
    {
 var_v0 = temp_a2 & 0xFF;
    }
    if (0)
    {
        goto loop_goto_1;
    }
    if ((u8) D_80117439 < 0x32U) {
        temp_v0 = D_80117430 + 1;
        D_80117430 = temp_v0;
        var_a0 = temp_v0;
        temp2 = var_a0 & 0xFF;
        temp_v0_2 = temp2;
        var_v0 = temp_a2 & 0xFF;
        if (temp_v0_2 < 0x32U) {
            var_v0 = temp_v0_2 * 8;
for (;;)
{
            if (*(D_8011ACC0 + var_v0) != 0xFE) {
                var_a0 += 1;
                var_v0 = var_a0 & 0xFF;
    temp_v1 = var_v0;
                var_v0 = temp_v1 * 8;
                if (temp_v1 >= 0x32U) {
                    __repair_phase_var_v0 = temp_a2 & 0xFF;
                    /* Duplicate return node #9. Try simplifying control flow for better match */
                    return __repair_phase_var_v0;
                }
                continue;
            }
break;
}
            D_80117430 = var_a0;
            return temp_a2 & 0xFF;
        }
    }
    return var_v0;
}
