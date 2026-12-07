#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern f32 D_80027718;
extern f64 D_80027720;
extern f64 D_80027728;
extern f64 D_80027730;
extern f64 D_80027738;
extern f64 D_80027740;
extern f64 D_80027748;
extern f64 D_80027750;
extern f64 D_80027758;
extern f64 D_80027760;
extern f64 D_80027768;
extern f64 D_80027770;
extern f64 D_80027778;
extern f64 D_80027780;
extern f64 D_80027788;
extern f64 D_80027790;

/* Approximates exp(x) with a polynomial for x >= 0 and with the reciprocal of a polynomial for x < 0. */ f32 func_8008A7D0(f32 x) {
    f32 xSquared;
    if (x == 0.0f) { return D_80027718; }
    if (x > 0.0f) {
        xSquared = x * x;
        return (f32) (((f64) x * D_80027720) + D_80027728 + ((f64) xSquared * D_80027730) + ((f64) (xSquared * x) * D_80027738) + ((f64) (xSquared * xSquared) * D_80027740) + ((f64) (xSquared * xSquared * x) * D_80027748) + ((f64) (xSquared * xSquared * xSquared) * D_80027750));
    } else {
        x = -x;
        xSquared = x * x;
        return (f32) (D_80027790 / (((f64) x * D_80027758) + D_80027760 + ((f64) xSquared * D_80027768) + ((f64) (xSquared * x) * D_80027770) + ((f64) (xSquared * xSquared) * D_80027778) + ((f64) (xSquared * xSquared * x) * D_80027780) + ((f64) (xSquared * xSquared * xSquared) * D_80027788)));
    }
}

