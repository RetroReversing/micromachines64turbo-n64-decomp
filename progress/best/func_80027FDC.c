/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8009AC00;

void func_80027FDC(s32 arg0) {
    int arg0_flag;
    D_8009AC00 = 0;
for (;;)
{
    do { arg0_flag = D_8009AC00 < arg0; } while (0);
    if (arg0_flag) {
        D_8009AC00 += 1;
        continue;
    }
break;
}
}
