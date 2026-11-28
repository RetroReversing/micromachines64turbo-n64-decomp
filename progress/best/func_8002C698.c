/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 D_8009A668[];
extern char D_8009B668[];
extern u8 D_8009B750;

void func_8002C698(void) {
    s32 var_v0;
    u16 *temp_a0;
    u16 temp_v1;
    u32 var_a1;

    var_a1 = 0;
    do {
        if (((s32) (*(u8 *)((s8 *)D_8009B668 + 0xE8)) >> var_a1) & 1) {
            do { temp_a0 = (var_a1 * 6) + (D_8009A668 + 0x1000);
            temp_v1 = *temp_a0;
            var_v0 = temp_v1 & 0x300;
            do { if ((temp_v1 & 0xC00) == 0xC00) {
                do { *temp_a0 = temp_v1 & 0xF7FF; } while (0);
                var_v0 = *temp_a0 & 0x300;
            } } while (0); } while (0);
            if (var_v0 == 0x300) {
                *temp_a0 &= 0xFDFF;
            }
        }
        var_a1 += 1;
    } while (var_a1 < 4U);
}
