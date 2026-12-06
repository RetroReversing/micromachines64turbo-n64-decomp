/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 clearColorR;
extern s8 clearColorG;
extern s8 clearColorB;

void setSoundCue(s8 arg0, s8 arg1, s8 arg2) {
    clearColorR = arg0;
    clearColorG = arg1;
    clearColorB = arg2;
}
