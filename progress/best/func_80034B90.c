/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osRecvMesg();
s32 osSendMesg();
extern char D_800AD460[];
extern s32 D_800AF660;
extern s32 D_800AF664;
extern char D_800AF670[];
extern char D_800B0218[];

s32 func_80034B90(s32 arg0) {
    s32 sp10;

    D_800AF660 = 9;
    D_800AF664 = arg0;
    osSendMesg(D_800AD460, &D_800AF660, 1);
    osRecvMesg(D_800AF670, &sp10, 1);
    do { sp10 = *(s32 *)((arg0 * 4) + D_800B0218); } while (0);
    return sp10;
}
