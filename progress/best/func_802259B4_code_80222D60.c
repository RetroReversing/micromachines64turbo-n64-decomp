/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8022596C_code_80222D60(s32);               /* extern */

s32 func_802259B4_code_80222D60(void) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    s32 var_a0;
    s32 var_s0;

    do { var_s0 = 0; } while (0);
    var_a0 = var_s0 << 0x18;
for (;;)
{
    var_s0 += 1;
    if (!(func_8022596C_code_80222D60(var_a0 >> 0x18) & 0xFF)) {
        return 0;
    }
    var_a0 = var_s0 << 0x18;
    if ((var_s0 & 0xFF) == 8) {
        return 1;
    } else {
        dead_count_0++;
    }
    continue;
    dead_count_1++;
    dead_count_2++;
    dead_count_3++;
break;
}
}
