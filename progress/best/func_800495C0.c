/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80093CC4[];
extern char D_80094CC4[];

int func_800495C0(s32 arg0) {
    char *__base_D_80093CC4;
    s32 temp_a0;
    s32 var_v0;
    s32 temp;
    s32 temp2;

    temp = arg0 & 0xFFF;
    temp_a0 = temp;
    if (temp_a0 < 0x400) {
        return *(u16 *)(D_80094CC4 + (temp_a0 * 2));
    }
    if (temp_a0 >= 0x800) {
        if (temp_a0 < 0xC00) {
            goto repair_exit;
        }
        var_v0 = 0x1000;
        goto block_7;
    }
var_v0 = 0x800;
block_7:
    temp2 = -(s32) *(u16 *)(D_80094CC4 + ((var_v0 - temp_a0) * 2));
    return (u16) temp2;
repair_exit:
    __base_D_80093CC4 = D_80093CC4;
            return *(u16 *)(__base_D_80093CC4 + (temp_a0 * 2));
}
