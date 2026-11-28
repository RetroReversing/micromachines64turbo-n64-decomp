/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 D_80093278;
extern u8 D_8009327B;

void func_80041250(s8 *arg0, s8 *arg1) {
    s32 unset_v1;
    s8 var_v0;
    u32 temp2;

    if ((u32) (D_80093278 - 1) < 0xAU) {
        *arg0 = 0;
    } else {
        u32 temp;
        var_v0 = 6;
        if ((u32) (D_80093278 - 0xB) < 0xAU) {
            goto block_14;
        }
        do { var_v0 = 1; } while (0);
        if ((u32) (D_80093278 - 0x15) < 0xAU) {
            goto block_14;
        }
        do { var_v0 = 5; } while (0);
        if ((u32) (D_80093278 - 0x1F) < 0xAU) {
            goto block_14;
        }
        do { do { var_v0 = 2; } while (0);
        temp = (u32) (D_80093278 - 0x3D); } while (0);
        temp2 = (u32) (D_80093278 - 0x47);
        if ((u32) (D_80093278 - 0x33) < 0xAU) {
            goto block_14;
        }
        var_v0 = 4;
        if (temp < 0xAU) {
            goto block_14;
        }
        var_v0 = 3;
        if (temp2 < 0xAU) {
block_14:
            *arg0 = var_v0;
        }
    }
    *arg1 = D_8009327B - unset_v1;
}
