/* Draft from identical target func_80036250, retargeted and judged independently. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 func_800362E0(u8);                               /* extern */

void func_8003646C(u8 *arg0, s8 *arg1) {
    s8 *temp_v1;
    s8 temp_v0_2;
    u8 *temp_v0;
    u8 temp;

    if (arg0 != NULL) {
for (;;)
{
        do { temp = *arg0;
        if (temp != 0) {
            temp_v0 = arg0;
            temp_v1 = arg1;
            { u8 *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); temp_v0_2 = func_800362E0(*__fence_temp_v0); }
            arg1 = temp_v1 + 1;
            arg0 = temp_v0 + 1;
            *temp_v1 = temp_v0_2;
            continue;
        } } while (0);
break;
}
    }
    *arg1 = 0;
}
