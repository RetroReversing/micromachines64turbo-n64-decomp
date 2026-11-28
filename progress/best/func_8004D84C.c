/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_8004D668();
extern char D_800B3C34[];
extern char D_800B3C3F[];
extern char D_800B3C41[];

s32 func_8004D84C(s32 arg0, s32 arg1, f32 unused_parameter, s32 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v1;
    s32 var_v0;
    u16 var_a2;

    temp_a0 = arg0 & 0xFFFF;
    temp_s0 = temp_a0 * 0x34;
    if (*(D_800B3C3F + temp_s0) == 1) {
        if (*(D_800B3C41 + temp_s0) == 0) {
            var_a2 = *(u16 *)(D_800B3C34 + temp_s0) + func_8004D668(temp_a0, arg0);
            goto block_10;
        }
        temp_a0_2 = (arg0 & 0xFFFF) * 0x34;
        var_v0 = arg2 << 0x10;
        if (*(D_800B3C41 + temp_a0_2) == 1) {
            var_v0 = *(u16 *)(D_800B3C34 + temp_a0_2) << 0x10;
        }
    } else {
        temp_s0_2 = temp_a0 * 0x34;
        var_v0 = arg2 << 0x10;
        if (*(D_800B3C3F + temp_s0_2) == 0) {
            if (*(D_800B3C41 + temp_s0_2) == 1) {
                var_a2 = *(u16 *)(D_800B3C34 + temp_s0_2) - func_8004D668(temp_a0, arg0);
                goto block_10;
            }
            temp_v1 = (arg0 & 0xFFFF) * 0x34;
            do { var_v0 = arg2 << 0x10;
            if (*(D_800B3C41 + temp_v1) == 0) {
                var_a2 = *(u16 *)(D_800B3C34 + temp_v1);
block_10:
                var_v0 = var_a2 << 0x10;
            } } while (0);
        }
    }
    return var_v0 >> 0x10;
}
