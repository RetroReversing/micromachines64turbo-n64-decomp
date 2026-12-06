/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 screenCenterX;
extern s32 screenCenterY;

/* Stores the screen centre point used for projection and viewport setup. */ void setScreenCenter(s32 x, s32 y) {
    screenCenterX = x;
    screenCenterY = y;
}
