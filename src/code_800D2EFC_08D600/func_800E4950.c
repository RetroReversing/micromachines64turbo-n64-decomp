#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sequenceTweenBusy;
extern s32 tweenDefaultFrames;
extern s32 tweenDefaultEase;

/* Sets the default ease and frame count for the next tween and marks the sequence tween as busy. */ void func_800E4950(s32 ease, s32 frames) {
    sequenceTweenBusy = 1;
    tweenDefaultEase = ease;
    tweenDefaultFrames = frames;
}

