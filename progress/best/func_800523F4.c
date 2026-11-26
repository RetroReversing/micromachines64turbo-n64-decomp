/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002FCDC();
extern s32 D_80093278;
extern s16 D_80095D76;
extern char D_80095D78[];
extern char D_80095E20[];
extern s16 D_800B84C0;
extern s16 D_800B8550;

void func_800523F4(s32 arg0, s32 arg1) {
    s32 var_v0;
    
    
    s32 var_s0;
    s32 var_v0_2;
    s32 temp_s1;
    int temp;
    u8 *temp2;

    if (D_800B8550 >= 0x259) {
        var_v0 = D_800B8550;
        if (var_v0 < 0) {
            var_v0 += 0x1F;
        }
        temp = (var_v0 >> 5) + 0x30;
        var_s0 = temp;
    } else {
        var_s0 = 0;
    }
    temp = var_s0 * arg1;
    var_v0_2 = temp;
    if (temp < 0) {
        var_v0_2 = temp + 0xFFF;
    }
    temp = var_v0_2 >> 0xC;
    if (temp > 0) {
        temp2 = (u8 *)(((D_80093278 / 10) * 0x15) + D_80095E20 + D_800B84C0);
        temp_s1 = *temp2;
        if ((s32) temp_s1 >= 2) {
            do { do { do { func_8002FCDC(temp_s1, 0, temp, arg0); } while (0); } while (0); } while (0);
            if ((temp_s1 == 0x54) && (D_80093278 == 0x4C)) {
                do { do { do { func_8002FCDC(0x54U, 0, temp, arg0); } while (0); } while (0); } while (0);
                do { do { do { func_8002FCDC(0x54U, 0, temp, arg0); } while (0); } while (0); } while (0);
                do { do { do { func_8002FCDC(0x54U, 0, temp, arg0); } while (0); } while (0); } while (0);
            }
        }
        if (temp_s1 == 1) {
            do { do { do { func_8002FCDC(0x46U, 0, temp, arg0); } while (0); } while (0); } while (0);
        } else {
            D_80095D76 = 0;
        }
        if (D_80095D76 == 0) {
            do { do { do { func_8002FCDC(*(s32 *)(((D_80093278 / 10) * 0x15) + D_80095D78 + D_800B84C0), 0, temp, arg0); } while (0); } while (0); } while (0);
        }
        if ((D_80095D76 == 0) & (temp_s1 == 1)) {
            D_80095D76 = 5;
        }
        if (D_80095D76 != 0) {
            D_80095D76 -= 1;
        }
    }
}
