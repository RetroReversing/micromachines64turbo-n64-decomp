/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8004AAC0();
s32 func_8004B070();
extern char D_80202898[];

void func_800460A8(s32 arg0, s32 arg1) {
    char sp10[0x20];
    s32 temp;

    temp = arg0 * 0x54;
    func_8004AAC0(arg1, sp10);
    func_8004B070(temp + D_80202898, sp10);
}
