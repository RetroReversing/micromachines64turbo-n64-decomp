/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

s32 func_80058F40();                            /* extern */
s32 func_8005901C();                      /* extern */
s32 func_80059118();                            /* extern */
s32 func_80059264(void *);                          /* extern */
s32 func_800E8C88(void *, u8, u8, s32);         /* extern */
s32 func_800F5A64_code_800F4F08(s32 *);             /* extern */
s32 func_800F5B88_code_800F4F08(s32);               /* extern */
s32 func_800F5C2C_code_800F4F08(s32);               /* extern */
extern u8 D_80093268;
extern s32 D_80093270;
extern s32 D_80093274;
extern u8 D_8009328E;
extern void *D_80096A0C;
extern void *D_80108220;

void func_800F5E14_code_800F4F08(s32 arg0) {
    s32 sp10;
    s32 var_s0_3;
    s32 var_s0_4;
    
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_s0;
    u8 temp_v1;
    u8 temp_v1_4;
    void *temp_a0;
    
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_s0_2;
    s32 temp;

    if (D_8009328E != 0) {
        func_80059118();
        (*(s8 *)((char *)(D_80096A0C) + 0x2962)) = (s8) ((u8) (*(u8 *)((char *)(D_80096A0C) + 0x298A)) >> 1);
        goto block_13;
    }
    temp_v1 = (*(u8 *)((char *)(D_80096A0C) + 0x70));
    switch (temp_v1) {
    case 2:
    case 3:
    case 4:
    case 11:
        D_80093274 = (s32) (*(u8 *)((char *)(D_80096A0C) + 0x6E));
        temp = arg0 & 0xFF;
        func_80058F40();
        if (temp) {
            var_s0 = 0;
            if (D_80093274 > 0) {
                do {
                    (*(s8 *)((char *)((D_80096A0C + (var_s0 + (var_s0 * 0xF)))) + 0x2988)) = var_s0;
                    var_s0 = var_s0 + 1;
                    var_s0 = var_s0;
                } while (var_s0 < D_80093274);
            }
        }
        if ((*(u8 *)((char *)(D_80096A0C) + 0x70)) == 2) {
            var_s0_2 = ((*(u8 *)((char *)(D_80096A0C) + 0x2953)) * 0x510) + 0xA8 + D_80096A0C;
block_11:
            if (func_800F5A64_code_800F4F08(&sp10) & 0xFF) {
                func_800E8C88(var_s0_2, (*(u8 *)((char *)(D_80096A0C) + 0x2950)), (*(u8 *)((char *)(D_80096A0C) + 0x2951)), sp10);
            default:
block_13:
            }
        }
        break;
    case 5:
    case 6:
    case 7:
    case 9:
        func_8005901C();
        break;
    case 0:
    case 1:
        var_s0_2 = ((*(u8 *)((char *)(D_80096A0C) + 0x2953)) * 0x510) + 0xA8 + D_80096A0C;
        func_8005901C(D_80096A0C);
        goto block_11;
    }
    if ((arg0 & 0xFF) != 0) {
        var_s0_4 = 0;
        if (D_8009328E == 0) {
            if (((*(u8 *)((char *)(D_80096A0C) + 0x71)) == 0) && (D_80093268 != 0)) {
                if ((*(u8 *)((char *)(D_80096A0C) + 0x6F)) == 1) {
                    var_s0_3 = (*(s32 *)((char *)(D_80096A0C) + 0x2980));
                } else {
                    var_s0_3 = (*(s32 *)((char *)(D_80096A0C) + 0x2984));
                }
                if (var_s0_3 < func_80059264(D_80096A0C)) {
                    temp_a0 = D_80096A0C + ((*(u8 *)((char *)(D_80096A0C) + 0x298A)) * 0x510);
                    (*(u16 *)((char *)(temp_a0) + 0x412)) = (u16) ((*(u16 *)((char *)(temp_a0) + 0x412)) + 1);
                }
            } else if ((u8) (*(u8 *)((char *)(D_80096A0C) + 0x2989)) < (u8) (*(u8 *)((char *)(D_80096A0C) + 0x6E))) {
                temp_v1_2 = D_80096A0C + ((*(u8 *)((char *)(D_80096A0C) + 0x298A)) * 0x510);
                (*(u16 *)((char *)(temp_v1_2) + 0x412)) = (u16) ((*(u16 *)((char *)(temp_v1_2) + 0x412)) + 1);
            }
            
            if (D_80093274 > 0) {
                var_v0_2 = 0 * 0x10;
                do {
                    temp_a0 = D_80096A0C + var_v0_2;
                    var_s0_4 += 1;
                    if ((u8) (*(u8 *)((char *)(temp_a0) + 0x2989)) < (u8) (*(u8 *)((char *)(D_80096A0C) + 0x6E))) {
                        temp_v1_3 = D_80096A0C + ((*(u8 *)((char *)(temp_a0) + 0x298A)) * 0x510);
                        (*(u16 *)((char *)(temp_v1_3) + 0x410)) = (u16) ((*(u16 *)((char *)(temp_v1_3) + 0x410)) + 1);
                    }
                    var_v0_2 = var_s0_4 * 0x10;
                } while (var_s0_4 < D_80093274);
            }
        }
        var_s0_4 = 0;
        var_v0_3 = 0 * 4;
        do {
            ((s32 (*)[0x1]) D_80108220)[var_s0_4][0x14b] = 0;
            var_s0_4 += 1;
            var_v0_3 = var_s0_4 * 4;
        } while (var_s0_4 < 8);
        if (D_8009328E != 0) {
            if ((*(u8 *)((char *)(D_80096A0C) + 0x70)) != 6) {
                var_s0_6 = 0;
                if (((s32) D_80093274 / 2) > 0) {
loop_35:
                    (*(s32 *)((char *)(((var_s0_6 * 4) + D_80108220)) + 0x52C)) = func_800F5C2C_code_800F4F08(var_s0_6);
                    var_s0_6 += 1;
                    if (var_s0_6 < ((s32) D_80093274 / 2)) {
                        goto loop_35;
                    }
                }
            } else {
                goto block_42;
            }
        } else {
            temp_v1_4 = (*(u8 *)((char *)(D_80096A0C) + 0x70));
            if ((temp_v1_4 == 3) || (temp_v1_4 == 5)) {
                var_s0_7 = 0;
                if (D_80093270 > 0) {
loop_40:
                    (*(s32 *)((char *)(((var_s0_7 * 4) + D_80108220)) + 0x52C)) = func_800F5B88_code_800F4F08(var_s0_7);
                    var_s0_7 += 1;
                    if (var_s0_7 < D_80093270) {
                        goto loop_40;
                    }
                }
            } else {
block_42:
                (*(s32 *)((char *)(D_80108220) + 0x52C)) = 1;
            }
        }
    }
}
