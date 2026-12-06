/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80025CD0;
extern f32 D_80025CD4;
extern f32 D_80025CD8;
extern f32 D_80025CDC;
extern s8 timedFadeActive;
extern f32 fadeElapsed;
extern s16 timedFadeLevel;
extern f32 fadeDuration;
extern f32 fadeScale;
extern u8 fadeReverse;

/* Advances a timed fade by one tick: fadeElapsed grows toward fadeDuration, timedFadeLevel is set from the elapsed fraction (inverted when fadeReverse is set), and the fade ends when the duration is reached. */ void updateTimedFadeLevel(void) {
    f32 temp_fv0;
    s32 temp_fv1;
    s32 var_v0;
    f32 temp;
    float temp2;

    if (fadeDuration == 0.0f) {
        timedFadeLevel = 0;
        timedFadeActive = 0;
        return;
    }
    timedFadeActive = 1;
    temp = fadeElapsed + D_80025CD0;
    temp_fv0 = temp;
    fadeElapsed = temp_fv0;
    if (fadeDuration < temp_fv0) {
        if (fadeReverse == 0) {
            timedFadeLevel = (s16) (s32) (fadeScale * D_80025CD4);
        } else {
            timedFadeLevel = 0;
        }
        temp2 = 0.0f;
        fadeDuration = temp2;
        fadeElapsed = temp2;
        timedFadeActive = 0;
        return;
    }
    if (fadeReverse == 0) {
      s32 var_v0_1;
        temp_fv1 = (s32) ((fadeElapsed / fadeDuration) * D_80025CD8);
        timedFadeLevel = (s16) temp_fv1;
        var_v0_1 = (s32) ((f32) (s16) temp_fv1 * fadeScale);
      timedFadeLevel = (s16) var_v0_1;
    } else {
      s32 var_v0_2;
        var_v0_2 = 0xFF - (s32) ((fadeElapsed / fadeDuration) * D_80025CDC);
      timedFadeLevel = (s16) var_v0_2;
    }
}
