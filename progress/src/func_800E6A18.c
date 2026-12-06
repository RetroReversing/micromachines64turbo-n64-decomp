/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 copyString();
s32 stringLength();
extern char D_80125440[];
extern s32 D_80125490;
extern s32 D_80125494;
extern s32 D_80125498;

void func_800E6A18(s32 arg0, s32 arg1, s32 arg2) {
    D_80125490 = stringLength();
    D_80125498 = arg1;
    D_80125494 = arg2;
    copyString(D_80125440, arg0);
    *(D_80125440 + D_80125490) = 0;
}
