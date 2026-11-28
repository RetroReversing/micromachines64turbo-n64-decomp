/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8023EAEC_code_8022EED0(s32 arg0_in) {
  s32 arg0;
    s32 var_a3;
    s32 var_v1;
    s8 var_a2;
    u8 temp_a1;
    u8 temp;
    int temp2;
    s32 temp3;
    

    var_a3 = 0 * 0x10;
    var_a2 = 0;
loop_1:
    temp = *(u8 *)(arg0_in + var_a2);
  arg0 = arg0_in;
    temp_a1 = temp;
    if ((u32) (temp_a1 - 0x30) < 0xAU) {
        temp2 = temp_a1 + (var_a3 + 0xD0);
        var_v1 = temp2;
        goto block_6;
    }
    if ((u32) (*(s32 *)(arg0_in + var_a2) - 0x41) >= 6U) {
        return 0;
    }
    temp3 = var_a3 + 0xC9;
    temp2 = *(s32 *)(arg0 + var_a2);
    var_v1 = (temp3) + (temp2);
block_6:
    var_a2 += 1;
    do { var_a3 = var_v1 * 0x10; } while (0);
    if ((u32) (var_a2 & 0xFF) >= 2U) {
        return var_v1 & 0xFF;
    }
    goto loop_1;
}
