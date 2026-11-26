/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile unsigned char D_801005C8;
extern unsigned char D_801005C9;
s32 func_8002B4BC();
s32 func_8002B4CC();
s32 func_8002FB70();
s32 func_800307D8();
s32 func_8004C9D8();
s32 func_8004CA54();
s32 func_800604C4();
s32 func_800684A0();
s32 func_800E0D64();
s32 func_800E11EC();
s32 func_800E7FD4();
s32 func_800E80A8();
s32 func_800E8354();
s32 func_800EA7A0();
extern char D_2049DC0[];
extern char D_80100598[];
extern s32 D_801005CC;
extern u8 D_8011EB68;
extern s16 D_8011EB6A;
extern u8 D_8011EB6D;
extern s8 D_8011EB6E;
extern u16 D_8011EB70;
extern s8 D_8011EB72;
extern s16 D_8011EB74;
extern s8 D_8011EB88;
extern char D_8011EBA0[];
extern char D_801219A0[];
extern s16 D_80122522;
extern u8 D_80122525;
extern u8 D_80122526;
extern char D_E0B6058[];

s32 func_800E183C(void) {
  unsigned char D_801005C8_stage;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;
    u8 var_v0_2;
    s32 var_v0_3;
    u16 temp_v0_3;
    u32 var_a3;
    u8 temp_s0;
    u8 temp_v1;
    int temp;

    var_s3 = 0;
    func_8004C9D8(1, 1, 0, 0, 0, 1, 0);
    temp = D_801005C8 * 2;
    var_a3 = temp;
    if (var_a3 >= 0x100U) {
        var_a3 = 0xFF;
    }
    D_801005C8_stage = D_801005C8;
    D_801005C8_stage = D_801005C8;
    func_8004CA54(D_801005C8_stage, D_801005C8_stage, ~D_801005C8 & 0xFF, var_a3 & 0xFF);
    temp_v0 = func_800684A0();
    /*__repair_chain_scope*/do { temp_v0_2 = temp_v0 ^ D_801005CC;
    D_801005CC = temp_v0; } while (0);
    /*__repair_chain_scope*/do { temp_s1 = temp_v0_2 & temp_v0; } while (0);
    if ((temp_s1 & 0x9000) && (D_80122526 == 1)) {
        func_800307D8();
        func_8002FB70();
        D_8011EB88 = 1;
        return 4;
    }
    if (D_801005C9 == 0) {
        D_801005C8 = (u8) (D_801005C8 - 0xA);
        if ((u8) D_801005C8 < 0x5AU) {
            D_801005C9 = 1U;
        }
    } else {
        D_801005C8 = (u8) (D_801005C8 + 0xA);
        if ((u8) D_801005C8 >= 0xF3U) {
            D_801005C9 = 0U;
        }
    }
    (void)&temp_v1;
    temp_v1 = D_8011EB68;
    switch (temp_v1) {
    case 0:
        if ((func_800E11EC() & 0xFF) != 1) {
            func_8004C9D8(1, 1, 0, 0, 1, 0);
            func_8004CA54(0xFFU, 0xFFU, 0xFF, 0xFF);
        } else {
            var_s3 = 1;
        }
    default:
        break;
    case 1:
        func_800E11EC();
        if (D_8011EB68 == 2) {
            D_80122522 = 0xFA;
        }
        break;
    case 2:
        if (temp_s1 & 0x9000) {
            D_8011EB6A = 0xFA;
        }
        func_800E11EC();
        break;
    case 3:
        if ((func_800E8354(D_8011EBA0) & 0xFF) == 1) {
            D_8011EB68 = 4;
            D_8011EB72 = 3;
            D_8011EB70 = 0xC9;
            func_800E0D64();
        } else if (temp_s1 & 0x9000) {
            func_800307D8();
            func_8002FB70();
            func_8002B4CC(0, 0x3F800000, 0, 0, 0, 8);
            D_8011EB6D = 1;
            D_8011EB68 = 4;
            func_800E0D64();
        }
        break;
    case 4:
        if (D_80122526 == 2) {
            func_800E8354(D_801219A0);
        } else {
            {
                u8 __repair_i;
                for (__repair_i = 0; __repair_i < 5; __repair_i++) {
                    func_800E8354((__repair_i * 0xB80) + D_8011EBA0);
                }
            }
        }
        temp_s0 = D_8011EB6D;
        if (temp_s0 == 1) {
            if ((func_8002B4BC() & 0xFF) == temp_s0) {
                if (D_80122526 == 2) {
                    var_s3 = 2;
                } else if (D_80122526 == 1) {
                    var_s3 = 3;
                } else {
                    D_8011EB68 = 5;
                }
                D_8011EB6E = 1;
                func_8002B4CC(1, 0x3F800000, 0, 0, 0, 8);
                D_8011EB6D = 0;
            }
        } else {
            temp_v0_3 = D_8011EB70 + 1;
            D_8011EB70 = temp_v0_3;
            if ((s16) temp_v0_3 == 0x7E) {
                func_800604C4(0, 0xA, 0);
            } else if ((s16) D_8011EB70 == 0xCA) {
                func_800E7FD4(D_801219A0, D_2049DC0, D_E0B6058, 2);
                func_800E80A8(D_801219A0, D_E0B6058, 0);
            }
            if ((s16) D_8011EB70 >= 0xC6) {
                D_8011EB72 = 2;
            }
            if (((s16) D_8011EB70 >= 0xE9) && (D_8011EB74 >= 0x8D)) {
                D_8011EB74 -= 0xA;
            }
            var_v0_3 = temp_s1 & 0x9000;
            if ((s16) D_8011EB70 >= 0xCB) {
                D_8011EB72 = 3;
                var_v0_3 = temp_s1 & 0x9000;
            }
            if ((var_v0_3 != 0) || ((s16) D_8011EB70 >= 0x119)) {
                func_800307D8();
                func_8002FB70();
                func_8002B4CC(0, 0x3F800000, 0, 0, 0, 8);
                D_8011EB6D = 1;
                D_8011EB72 = 4;
            }
        }
        break;
    case 5:
        D_80122525 = *(D_80100598 + D_80122525);
        func_800EA7A0(D_80122525);
        D_8011EB68 = 6;
        break;
    }
    if (temp_v1 == 6) {
        func_8002B4CC(1, 0x3F800000, 0, 0, 0, 8);
        return 2;
    } else {
        return var_s3 & 0xFF;
    }
}
