/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_800319D8(s8 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s8 temp_a0;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_a0 = arg0 - 1;
    switch (temp_a0) {                              /* switch 1 */
    case 0:                                         /* switch 1 */
        var_a2 = 0x23;
        break;
    case 1:                                         /* switch 1 */
        var_a2 = 0x2C;
        break;
    case 2:                                         /* switch 1 */
        var_a2 = 0xE;
        break;
    case 3:                                         /* switch 1 */
        var_a2 = 0x15;
        break;
    case 4:                                         /* switch 1 */
        var_a2 = 0x1C;
        break;
    case 5:                                         /* switch 1 */
        var_a2 = 7;
        break;
    case 6:                                         /* switch 1 */
        var_a2 = 0;
        break;
    }
    if ((arg0 << 0x18) == 0) {
        if ((var_a1 & 0xFF) == 9) {
            return 0x2A;
        }
        return -((var_a1 & 0xFF) != 0xA) | 0x2B;
    }
    if ((arg0 == 4) & ((var_a1 & 0xFF) == 9)) {
        var_a1 = 8;
    }
    temp_v0 = var_a1 & 0xFF;
    switch (temp_v0) {                              /* switch 2 */
    case 6:                                         /* switch 2 */
        var_v0 = 0;
block_25:
        return (s8) (var_a2 + var_v0);
    case 5:                                         /* switch 2 */
        var_v0 = 1;
        goto block_25;
    case 7:                                         /* switch 2 */
        var_v0 = 2;
        goto block_25;
    case 8:                                         /* switch 2 */
        var_v0 = 3;
        goto block_25;
    case 9:                                         /* switch 2 */
        var_v0 = 4;
        goto block_25;
    case 10:                                        /* switch 2 */
        var_v0 = 5;
        goto block_25;
    case 4:                                         /* switch 2 */
        var_v0 = 6;
        goto block_25;
    default:                                        /* switch 2 */
        return -1;
    }
}
