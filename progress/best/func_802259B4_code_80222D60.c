/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8022596C_code_80222D60(s32);               /* extern */

s32 func_802259B4_code_80222D60(void) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0 << 0x18;
for (;;)
{
    var_s0 += 1;
    if (!(func_8022596C_code_80222D60(var_a0 >> 0x18) & 0xFF)) {
        return 0;
    }
    var_a0 = var_s0 << 0x18;
    if ((var_s0 & 0xFF) == 8) {
        return 1;
    }
    continue;
break;
}
}
