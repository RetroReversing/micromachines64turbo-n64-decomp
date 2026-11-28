/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005A780();
extern char D_208ECB0[];
extern char D_208EEB0[];
extern char D_208EED0[];
extern char D_208F0D0[];
extern char D_208F0F0[];
extern char D_208F2F0[];
extern char D_208F310[];
extern char D_208F510[];
extern char D_80096C50[];
extern u8 D_80096C67;
extern u8 D_80096C68;
extern u8 D_80096C69;

void func_8005AB68(u8 *arg0, s16 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s16 var_s1;
    s32 temp_a0;
    u8 var_s2;
    u8 var_v1;
    s32 temp;
    int temp2;
    s16 join_arg;
    s32 temp3;
    int temp4;
    int temp5;

    temp3 = arg3 & 0xFF;
    if (temp3) {
        var_v1 = *(D_80096C50 + D_80096C67);
        var_s2 = *(D_80096C50 + D_80096C68);
    } else {
        var_v1 = 0xC8;
        var_s2 = 0xC8;
    }
    temp_a0 = *arg0;
    if (temp_a0 != 0x5E) {
        temp = (s32) temp_a0;
        if (temp < 0x5F) {
            switch (temp_a0)
            {
              case 0x3C:
                temp4 = arg1 - 2;
                var_s1 = temp4;
                do { var_s0 = arg2 - 0x31; } while (0);
                func_8005A780(var_s1, var_s0, 0x20, 0x20, D_208ECB0, D_208EEB0, var_v1 & 0xFF);
                join_arg = var_s1;
                goto block_14;
                break;

              case 0x3E:
                do { var_s1 = arg1 + 3; } while (0);
                do { var_s0 = arg2 - 0x31; } while (0);
                func_8005A780(var_s1, var_s0, 0x20, 0x20, D_208EED0, D_208F0D0, var_v1 & 0xFF);
                join_arg = var_s1;
                goto block_14;
                break;
            }
        } else if (temp_a0 != 0x76) {

        } else {
            temp5 = arg1 + 1;
            var_s1 = temp5;
            var_s0 = arg2 - 0x30;
            func_8005A780(var_s1, var_s0, 0x20, 0x20, D_208F310, D_208F510, var_v1 & 0xFF);
            join_arg = var_s1;
            goto block_14;
        }
    } else {
        var_s1 = arg1;
        temp2 = var_v1 & 0xFF;
        var_s0 = arg2 - 0x32;
        func_8005A780(var_s1, var_s0, 0x20, 0x20, D_208F0F0, D_208F2F0, temp2);
join_arg = var_s1;
block_14:
        func_8005A780(join_arg, var_s0, 0x20, 0x20, (s32 *) (var_s2 & 0xFF));
    }
    if (D_80096C69 == 3) {
        D_80096C69 = 0;
        D_80096C67 += 1;
        D_80096C68 += 1;
        if ((u8) D_80096C67 >= 0x17U) {
            D_80096C67 = 0;
        }
        if ((u8) D_80096C68 >= 0x17U) {
            D_80096C68 = 0;
        }
    }
    D_80096C69 += 1;
}
