/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002A714();
s32 guMtxL2F();
extern f32 D_800CD8B0;
extern f32 D_800CD8B4;
extern char D_80117440[];
extern char D_8011744C[];
extern char D_8011AC98[];
extern s32 D_80125354;

void func_800DC72C(void) {
    s32 sp10[16];
    f32 sp50[3];
    f32 *temp_v1_2;
    f32 temp_fs0;
    f32 temp_fv0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    void *temp_a3;
    s32 temp;

    guMtxL2F(sp10, D_80125354);
    /*__repair_loop_weight*/do { do { do { var_a1 = 0; } while (0); } while (0); } while (0);
    do { var_a0 = 0; } while (0);
    do {
        temp_v1 = var_a1 & 0xFF;
        temp_a3 = (temp_v1 * 0xC) + D_8011AC98;
for (;;)
{
        temp_v0 = var_a0 & 0xFF;
        temp_v1_2 = (void *) (((temp_v0 * 4)) + (s32) temp_a3);
        temp = (temp_v1 * 4) + (temp_v0 * 0x10);
        temp_fv0 = *(s32 *)(temp + sp10);
        do { var_a0 += 1; } while (0);
        *temp_v1_2 = temp_fv0;
        if ((u32) (var_a0 & 0xFF) < 3U) {
            continue;
        }
break;
}
        do { do { do { var_a1 += 1; } while (0); } while (0); } while (0);
        do { var_a0 = 0; } while (0);
    } while ((u32) (var_a1 & 0xFF) < 3U);
    sp50[0] = D_800CD8B0;
    temp_fs0 = D_800CD8B4;
    sp50[1] = temp_fs0;
    sp50[2] = 0;
    func_8002A714(D_8011AC98, sp50, D_80117440, temp_a3);
    sp50[0] = temp_fs0;
    func_8002A714(D_8011AC98, sp50, D_8011744C);
}
