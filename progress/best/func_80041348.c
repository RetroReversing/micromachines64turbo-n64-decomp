/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093278;

void func_80041348(s32 arg0, s32 arg1) {
    s32 var_v0;
    u32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    switch (temp_a0) {
    case 0:
        D_80093278 = 1;
block_9:
        break;
    case 1:
        var_v0 = 0x15;
        goto block_9;
    case 2:
        var_v0 = 0x33;
        goto block_9;
    case 3:
        var_v0 = 0x47;
        goto block_9;
    case 4:
        var_v0 = 0x3D;
        goto block_9;
    case 5:
        var_v0 = 0x1F;
        goto block_9;
    case 6:
        var_v0 = 0xB;
        goto block_9;
    }
    D_80093278 += arg1 & 0xFF;
}
