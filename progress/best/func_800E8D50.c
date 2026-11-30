s32 func_800E8BDC(s32 arg0, s32 arg1, s32 arg2);
extern void *D_80096A0C;
extern u8 D_80100A48[];
extern u8 D_80100A8C[];

void func_800E8D50(void *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_v1_2;
    u8 var_s2;
    u8 var_s3;
    int temp;

    if ((u8) (*(u8 *)((s8 *)D_80096A0C + 0x2950)) < 3U) {
        var_s3 = 4;
        temp_v0 = 0;
        temp_v1_2 = 2;
    } else {
        temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x2950));
        temp_v0 = temp_v1_2;
        temp = temp_v1_2 + 2;
        var_s3 = temp;
    }
    var_s2 = temp_v0;
    if ((u32) (temp_v1_2 & 0xFF) >= temp_v0) {
        var_s0 = 0;
        for (;;) {
            temp_s1 = var_s2 & 0xFF;
loop_6:
            temp_v0 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
            temp_v1 = var_s0 & 0xFF;
            if ((temp_v0 == 4) || (temp_v0 == 6)) {
                var_v0 = temp_v1 < (s32) *(D_80100A8C + temp_s1);
            } else {
                var_v0 = temp_v1 < (s32) *(D_80100A48 + temp_s1);
            }
            if (var_v0 != 0) {
                if (func_800E8BDC(arg0, var_s2 & 0xFF, var_s0 & 0xFF) == 3) {
                    break;
                }
                var_s0 += 1;
                goto loop_6;
            } else {
                var_s2 += 1;
                var_s0 = 0;
                if (temp_v1_2 < (u32) (var_s2 & 0xFF)) {
                    goto block_14;
                }
                continue;
            }
            break;
        }
    } else {
block_14:
        if ((u32) (var_s3 & 0xFF) >= 7U) {
            var_s3 = 6;
        }
        temp_v1_2 = (*(u8 *)((s8 *)D_80096A0C + 0x70));
        switch (temp_v1_2) {
        case 0:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x372)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x372)) = var_s3;
            }
            break;
        case 2:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x373)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x373)) = var_s3;
            }
            break;
        case 1:
            if ((u8) (*(u8 *)((s8 *)arg0 + 0x374)) < (u32) (var_s3 & 0xFF)) {
                (*(u8 *)((s8 *)arg0 + 0x374)) = var_s3;
            }
            break;
        default:
            break;
        }
    }
}
