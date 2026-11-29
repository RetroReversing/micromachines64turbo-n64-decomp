extern u8 D_8009418C;
s32 func_8003F6D0();
s32 func_8004AAC0();
s32 func_8004B210();
int abs(int);

void func_8003BB50(void *arg0) {
    s32 sp10[3];
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_3;
    s16 var_v0_12;
    s16 var_v0_3;
    s16 var_v0_6;
    s16 var_v0_9;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_8;

    if (D_8009418C != 0) {
        temp_v1 = *(s16 *)((s8 *)arg0 + 0x11C);
        if (temp_v1 == 0x11) {
            if (*(s32 *)((s8 *)arg0 + 0x1CC) == 6 && *(u8 *)((s8 *)arg0 + 0x99) != 0) {
                func_8003F6D0(arg0, (s8 *)arg0 + 0x3C, *(s32 *)((s8 *)arg0 + 0x1DC) / 2, 0x3E8);
                temp_v1_2 = *(s32 *)((s8 *)arg0 + 0x88);
                if (temp_v1_2 >= 0xDAD) {
                    temp_v0 = ((temp_v1_2 - 0xDAC) / 20) + 0x64;
                    *(s16 *)((s8 *)arg0 + 0x7C) = temp_v0;
                    if (temp_v0 >= 0x191) {
                        *(s16 *)((s8 *)arg0 + 0x7C) = 0x190;
                    }
                    *(s32 *)((s8 *)arg0 + 0x28) = (*(s16 *)((s8 *)arg0 + 0x7C) * 0xA) - 0x7D0;
                } else {
                    *(s16 *)((s8 *)arg0 + 0x7C) = 0x64;
                    *(s32 *)((s8 *)arg0 + 0x28) = -0x3E8;
                }
                var_a0 = 0;
                if (*(s16 *)((s8 *)arg0 + 0xB8) == 0) {
                    var_a0 = (-*(s16 *)((s8 *)arg0 + 0xBA)) * 5;
                }
                temp_v1_2 = *(s16 *)((s8 *)arg0 + 0x7E) - var_a0;
                var_v0_2 = abs(temp_v1_2);
                if (var_v0_2 < 0x32) {
                    *(s16 *)((s8 *)arg0 + 0x7E) = var_a0;
                } else {
                    if (temp_v1_2 < 0) {
                        var_v0_3 = *(s16 *)((s8 *)arg0 + 0x7E) + 0x32;
                    } else {
                        var_v0_3 = *(s16 *)((s8 *)arg0 + 0x7E) - 0x32;
                    }
                    *(s16 *)((s8 *)arg0 + 0x7E) = var_v0_3;
                }
                goto block_67;
            }
            var_a0_2 = 0;
            if (*(s16 *)((s8 *)arg0 + 0xB8) == 0) {
                var_a0_2 = (*(s16 *)((s8 *)arg0 + 0xBA) * *(s32 *)((s8 *)arg0 + 0x88)) / 200;
            }
            temp_lo = var_a0_2 * *(s32 *)((s8 *)arg0 + 0x1F0);
            var_v0_4 = temp_lo;
            if (temp_lo < 0) {
                var_v0_4 = temp_lo + 0xFFF;
            }
            temp_lo = var_v0_4 >> 0xC;
            temp_v1_2 = *(s16 *)((s8 *)arg0 + 0x7E) - temp_lo;
            var_v0_5 = abs(temp_v1_2);
            if (var_v0_5 < 0x14) {
                *(s16 *)((s8 *)arg0 + 0x7E) = (s16) temp_lo;
            } else {
                if (temp_v1_2 < 0) {
                    var_v0_6 = *(s16 *)((s8 *)arg0 + 0x7E) + 0x14;
                } else {
                    var_v0_6 = *(s16 *)((s8 *)arg0 + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)arg0 + 0x7E) = var_v0_6;
            }
            *(s16 *)((s8 *)arg0 + 0x7C) = 0;
            func_8004AAC0((s8 *)arg0 + 0x7C, (s8 *)arg0 + 0x5C);
            *(s32 *)((s8 *)arg0 + 0x28) = 0;
        } else if (temp_v1 == 6) {
            temp_v1_2 = *(s32 *)((s8 *)arg0 + 0x88);
            if (temp_v1_2 >= 0xDAD) {
                temp_v0_2 = ((temp_v1_2 - 0xDAC) / 5);
                *(s16 *)((s8 *)arg0 + 0x7C) = temp_v0_2;
                if (temp_v0_2 >= 0x12D) {
                    *(s16 *)((s8 *)arg0 + 0x7C) = 0x12C;
                }
                *(s32 *)((s8 *)arg0 + 0x28) = (*(s16 *)((s8 *)arg0 + 0x7C) * 0xA) + 0x3E8;
            } else {
                *(s16 *)((s8 *)arg0 + 0x7C) = 0;
                *(s32 *)((s8 *)arg0 + 0x28) = 0x3E8;
            }
            var_a0_3 = 0;
            if (*(s16 *)((s8 *)arg0 + 0xB8) == 0) {
                var_a0_3 = (-*(s16 *)((s8 *)arg0 + 0xBA)) * 5;
            }
            temp_v1_2 = *(s16 *)((s8 *)arg0 + 0x7E) - var_a0_3;
            var_v0_8 = abs(temp_v1_2);
            if (var_v0_8 < 0x32) {
                *(s16 *)((s8 *)arg0 + 0x7E) = var_a0_3;
            } else {
                if (temp_v1_2 < 0) {
                    var_v0_9 = *(s16 *)((s8 *)arg0 + 0x7E) + 0x32;
                } else {
                    var_v0_9 = *(s16 *)((s8 *)arg0 + 0x7E) - 0x32;
                }
                *(s16 *)((s8 *)arg0 + 0x7E) = var_v0_9;
            }
            func_8004AAC0((s8 *)arg0 + 0x7C, (s8 *)arg0 + 0x5C);
            if ((*(s32 *)((s8 *)arg0 + 0x1DC) * 0x11F8) / 5000 < *(s32 *)((s8 *)arg0 + 0x88) && *(u8 *)((s8 *)arg0 + 0x99) != 0 && *(s32 *)((s8 *)arg0 + 0x1CC) == 6) {
                *(s16 *)((s8 *)arg0 + 0x40) = -0x44C;
                *(s32 *)((s8 *)arg0 + 0x84) = (*(s32 *)((s8 *)arg0 + 0x1DC) * 0xF3C) / 5000;
            }
        } else {
            var_a0_4 = 0;
            if (*(s16 *)((s8 *)arg0 + 0xB8) == 0) {
                var_a0_4 = (*(s16 *)((s8 *)arg0 + 0xBA) * *(s32 *)((s8 *)arg0 + 0x88)) / 200;
            }
            temp_lo_2 = var_a0_4 * *(s32 *)((s8 *)arg0 + 0x1F0);
            var_v0_10 = temp_lo_2;
            if (temp_lo_2 < 0) {
                var_v0_10 = temp_lo_2 + 0xFFF;
            }
            temp_lo_2 = var_v0_10 >> 0xC;
            temp_v1_2 = *(s16 *)((s8 *)arg0 + 0x7E) - temp_lo_2;
            var_v0_11 = abs(temp_v1_2);
            if (var_v0_11 < 0x14) {
                *(s16 *)((s8 *)arg0 + 0x7E) = (s16) temp_lo_2;
            } else {
                if (temp_v1_2 < 0) {
                    var_v0_12 = *(s16 *)((s8 *)arg0 + 0x7E) + 0x14;
                } else {
                    var_v0_12 = *(s16 *)((s8 *)arg0 + 0x7E) - 0x14;
                }
                *(s16 *)((s8 *)arg0 + 0x7E) = var_v0_12;
            }
            *(s16 *)((s8 *)arg0 + 0x7C) = 0;
block_67:
            func_8004AAC0((s8 *)arg0 + 0x7C, (s8 *)arg0 + 0x5C);
        }
        sp10[0] = *(s32 *)((s8 *)arg0 + 0x1F4);
        sp10[1] = *(s32 *)((s8 *)arg0 + 0x1F4);
        var_v0_8 = *(s32 *)((s8 *)arg0 + 0x1F4);
        sp10[2] = var_v0_8;
        func_8004B210((s8 *)arg0 + 0x5C, sp10);
    }
}
