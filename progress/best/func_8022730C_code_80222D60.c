/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_800E7FD4();
s32 func_800E80A8();
s16 func_8022517C_code_80222D60();
extern char D_802286F4_code_80222D60[];
extern char D_802286F9_code_80222D60[];
extern char D_80228734_code_80222D60[];
extern char D_8024C2E8[];

void func_8022730C_code_80222D60(s16 arg0) {
    s16 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;

    temp_v0 = func_8022517C_code_80222D60(arg0);
    if ((u32) (temp_v0 & 0xFFFF) < 8U) {
        temp_s0 = (arg0 * 0xB80) + D_8024C2E8;
        temp_v0_2 = temp_v0 * 8;
        func_800E7FD4(temp_s0, *(D_802286F4_code_80222D60 + temp_v0_2), 0, *(D_802286F9_code_80222D60 + temp_v0_2));
        func_800E80A8(temp_s0, *(D_80228734_code_80222D60 + (temp_v0 * 0x30)), 1);
    }
}
