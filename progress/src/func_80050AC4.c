/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedCos12();                                /* extern */
extern s16 D_800B8448;
extern s16 D_800B8520;
extern s16 moveHeading;
extern s16 gDampVelocity;
extern s16 segmentHeading;

int abs(int);
void func_80050AC4(void) {
    s32 var_v0;
    s32 temp;

    do { var_v0 = abs(fixedCos12());
    temp = (s32) (D_800B8448 * var_v0) >> 0xC;
    gDampVelocity = (s16) temp; } while (0);
    if (((segmentHeading - moveHeading) + 0x400) & 0x800) {
        D_800B8520 = 1;
        return;
    }
    D_800B8520 = 0;
}
