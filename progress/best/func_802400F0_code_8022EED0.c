/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800593C0();
extern u16 D_800BCDE4;
extern char D_800BCE06[];
extern char D_800BCF66[];

s32 func_802400F0_code_8022EED0(s32 arg0, s32 arg1) {
    u8 *__base_D_800BCE06;
    s32 __index_D_800BCE06;
    s32 temp_s0;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_v0;
    s8 var_s1;

    __base_D_800BCE06 = 0;

    var_s1 = 0;
    if (D_800BCDE4 != 0) {
        var_v0_2 = 0 << 0x18;
for (;;)
{
        temp_s0 = var_v0_2 >> 0x18;
        __base_D_800BCE06 = D_800BCE06;
        __index_D_800BCE06 = temp_s0 * 0x16;
        if (!(func_800593C0(__base_D_800BCE06 + __index_D_800BCE06) & 0xFF) || (var_v0 = 0, ((func_800593C0((temp_s0 * 4) + D_800BCF66, arg1) & 0xFF) == 0))) {
            temp_v0 = var_s1 + 1;
            
            var_v0_2 = (temp_v0) << 0x18;
            if (temp_v0 >= (s32) D_800BCDE4) {
                goto block_5;
            }
            continue;
        }
break;
}
    } else {
block_5:
        var_v0 = 1;
    }
    return var_v0;
}
