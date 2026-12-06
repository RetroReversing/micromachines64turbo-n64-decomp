/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 screenCenterX;
extern s32 screenCenterY;

void setScreenCenter(s32 arg0, s32 arg1) {
    screenCenterX = arg0;
    screenCenterY = arg1;
}
