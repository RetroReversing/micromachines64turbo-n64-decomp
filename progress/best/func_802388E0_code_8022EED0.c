/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char D_80247A40[];
extern char D_80247A42[];
extern char D_80247A4C[];

s32 func_802388E0_code_8022EED0(s32 arg0_in) {
  s32 arg0;
    int named_sum;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = 0;
  arg0 = arg0_in;
  arg0_in = 0;
    var_v1 = 0;
    if ((u32) ((arg0 - 0x20) & 0xFF) < 0x10U) {
        var_v1 = 1;
        goto block_14;
    }
    if ((u32) ((arg0 - 0x30) & 0xFF) < 0xAU) {
        var_a2 = 0;
        goto block_14;
    }
    if ((u32) ((arg0 - 0x3A) & 0xFF) < 7U) {
        var_v1 = 0xB;
        goto block_14;
    }
    if ((u32) ((arg0 - 0x41) & 0xFF) < 0x1AU) {
        var_a2 = 1;
        goto block_14;
    }
    if ((u32) ((arg0 - 0x5B) & 0xFF) < 6U) {
        var_v1 = 0x25;
        goto block_14;
    }
    if ((u32) ((arg0 - 0x61) & 0xFF) < 0x1AU) {
        var_a2 = 2;
        goto block_14;
    }
    var_v1 = 0x3F;
    if ((u32) ((arg0 - 0x7B) & 0xFF) < 4U) {
block_14:
    temp_v1 = var_v1 & 0xFF;
    if (temp_v1 != 0) {
        return *(u16 *)(D_80247A4C + (((arg0 & 0xFF) - (named_sum = temp_v1 + 0x1F)) * 2)) & 0xFFFF;
    }
    goto repair_exit;
    }
    return 0;
repair_exit:
    temp_v0 = var_a2 * 4;
    return ((*(u16 *)(D_80247A40 + temp_v0) + (arg0 & 0xFF)) - *(u16 *)(D_80247A42 + temp_v0)) & 0xFFFF;
}
