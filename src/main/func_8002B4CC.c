#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern f32 fadeDuration;
extern s32 fadeScale;
extern s8 fadeReverse;
extern s8 sFadeColorR;
extern s8 sFadeColorG;
extern u8 sFadeColorB;

/* Stores the parameters for the next screen fade: direction, scale, RGB colour and duration. */
void func_8002B4CC(s8 reverse, s32 scale, s8 r, s8 g, u8 b, u8 duration) {
    fadeDuration = (f32) duration;
    sFadeColorR = r;
    sFadeColorG = g;
    sFadeColorB = b;
    fadeReverse = reverse;
    fadeScale = scale;
}

