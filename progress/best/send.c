/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osGetCause();                                 /* extern */
extern s32 D_8009A4F0;

void send(s32 arg0, u32 arg1) {
    s32 sp10;
    u8 sp11;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    u32 var_a1;
    u32 var_s0;
    u8 *temp_a2;
    u8 *var_a0;
    u8 *var_v1;
    unsigned int temp;
    u32 temp2;

    var_s0 = arg1;
    var_s1 = 0;
    if (D_8009A4F0 == 0) {
        do {

        } while (!(__osGetCause() & 0x2000));
        *(s32 *)0xC000000C = 0;
        while (__osGetCause() & 0x2000) {
        }
        var_s5 = 0;
    } else {
        var_s5 = 1;
    }
    var_v0 = var_s0 < 4U;
    if (var_s0 != 0) {
do {
        var_a1 = var_s0;
        if (var_v0 == 0) {
            var_a1 = 3;
        }
        do { do { do { temp2 = (var_a1 & 3) << 0x18; } while (0); } while (0); } while (0);
        temp = (((sp10 & 0x03FFFFFF) | 0x30000000) & 0xFCFFFFFF) | temp2;
        sp10 = temp;
        if (var_a1 != 0) {
            var_v1 = &sp11;
            var_a0 = arg0 + var_s1;
            temp_a2 = (u8 *)(((unsigned int)var_a1 * (unsigned int)sizeof(*var_v1)) + (unsigned int)var_v1);
            do {
                *var_v1 = *var_a0;
                var_v1 += 1;
                var_a0 += 1;
            } while ((u32) var_v1 < (u32) temp_a2);
        }
        var_s0 -= var_a1;
        var_s1 += var_a1;
        *(s32 *)0xC0000000 = sp10;
        if (!(var_s0 != 0))
      break;

            do {

            } while (!(__osGetCause() & 0x2000));
            *(s32 *)0xC000000C = 0;
            do {

            } while (__osGetCause() & 0x2000);
            var_v0 = var_s0 < 4U;
            } while (var_s0 != 0);
    }
    if (var_s5 != 0) {
        do {

        } while (!(__osGetCause() & 0x2000));
        *(s32 *)0xC000000C = 0;
        do {

        } while (__osGetCause() & 0x2000);
    }
}
