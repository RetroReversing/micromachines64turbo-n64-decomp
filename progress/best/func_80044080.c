/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093274;
extern char D_800B2DA8[];
extern char D_800B2DB0[];
extern char D_800B2DB1[];
extern char D_800B2DB2[];

s32 func_80044080(s32 arg0, s32 arg1) {
    u8 __repair_frame[8];
    char *__base_D_800B2DA8;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 temp;
    s32 temp2;

    var_a2 = 0;
    if (D_80093274 > 0) {
        var_v0 = 0 * 2;
for (;;)
{
        s32 temp2;
        temp2 = arg0 & 0xFF;
        temp2 = var_v0 + var_a2;
        temp_v1 = temp2 * 4;
        var_a2 += 1;
        temp = temp2;
        if (*(D_800B2DB0 + temp_v1) == temp) {
            if (*(D_800B2DB1 + temp_v1) == (arg1 & 0xFF)) {
                __base_D_800B2DA8 = D_800B2DA8;
                return *((*(D_800B2DB2 + temp_v1) * 4) + (temp_v1 + __base_D_800B2DA8));
            }
            var_v0_2 = var_a2 < D_80093274;
            goto block_6;
        }
        var_v0_2 = var_a2 < D_80093274;
block_6:
        var_v0 = var_a2 * 2;
        if (var_v0_2 == 0) {
            goto block_7;
        }
        continue;
break;
}
    }
block_7:
    return 0;
}
