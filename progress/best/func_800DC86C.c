/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005B220();
s32 func_800DC828();
extern s32 D_80093274;
extern u8 D_80093277;
extern s8 D_80117430;
extern s16 D_80117432;
extern s16 D_80117434;
extern s8 D_80117436;
extern u8 D_80117437;
extern s8 D_80117438;
extern s8 D_80117439;
extern char D_80117458[];
extern u8 D_8011ACC0[];
extern char D_8011ACC1[];
extern char D_8011ACC2[];
extern char D_8011ACC4[];
extern char D_8011ACC6[];

void func_800DC86C(void) {
    s16 temp_v0;
    s16 temp_v0_3;
    u16 var_a0;
    s16 var_a0_2;
    s32 temp_v0_2;
    s32 lit_FC;
    s32 var_v0;
    s32 var_v1;
    s32 temp;

    D_80117436 = 0;
    D_80117439 = 0;
    D_80117430 = 0;
    D_80117434 = 0;
    D_80117432 = 0;
    var_a0 = 0;
do {
        do { temp_v0_2 = (var_a0 << 0x10) >> 0xD;
        *(D_8011ACC0 + temp_v0_2) = 0xFE;
        *(s16 *)(D_8011ACC2 + temp_v0_2) = -4;
        *(s16 *)(D_8011ACC4 + temp_v0_2) = -4;
        *(s16 *)(D_8011ACC6 + temp_v0_2) = 0;
        *(D_8011ACC1 + temp_v0_2) = 0;
        temp_v0 = var_a0 + 1;
        var_a0 = temp_v0; } while (0);
    } while (temp_v0 < 0x32);
    
    var_a0_2 = 0;
    for (temp_v0_3 = 0; temp_v0_3 < 0x190; temp_v0_3++) { lit_FC = 0xFC;
        temp = temp_v0_3 * 0x24;
        *(D_80117458 + temp) = lit_FC;
    }
    func_800DC828(0, 0);
    func_800DC828(2, 1);
    func_8005B220();
    D_80117437 = D_80093277;
    if ((u8) D_80117437 < 2U) {
        D_80117437 = 2;
    }
    do { do { temp_v0_2 = (D_80093274 * 3); } while (0); } while (0); do { D_80117438 = 0x23 - temp_v0_2; } while (0);
}
