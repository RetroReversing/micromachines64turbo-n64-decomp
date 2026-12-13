#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
extern f32 gApproxExpOne;
extern f64 gApproxExpCoefA;
extern f64 gApproxExpCoefOne;
extern f64 gApproxExpCoefSq;
extern f64 gApproxExpCoefCube;
extern f64 gApproxExpCoefQuart;
extern f64 gApproxExpCoefQuint;
extern f64 gApproxExpCoefSext;
extern f64 gApproxExpNegDenomCoefX;
extern f64 gApproxExpNegDenomCoefOne;
extern f64 gApproxExpNegDenomCoefSq;
extern f64 gApproxExpNegDenomCoefCube;
extern f64 gApproxExpNegDenomCoefQuart;
extern f64 gApproxExpNegDenomCoefQuint;
extern f64 gApproxExpNegDenomCoefSext;
extern f64 gApproxExpNegNumer;

/* Approximates exp(x) with a polynomial for x >= 0 and with the reciprocal of a polynomial for x < 0. */ f32 func_8008A7D0(f32 x) {
    f32 xSquared;
    if (x == 0.0f) { return gApproxExpOne; }
    if (x > 0.0f) {
        xSquared = x * x;
        return (f32) (((f64) x * gApproxExpCoefA) + gApproxExpCoefOne + ((f64) xSquared * gApproxExpCoefSq) + ((f64) (xSquared * x) * gApproxExpCoefCube) + ((f64) (xSquared * xSquared) * gApproxExpCoefQuart) + ((f64) (xSquared * xSquared * x) * gApproxExpCoefQuint) + ((f64) (xSquared * xSquared * xSquared) * gApproxExpCoefSext));
    } else {
        x = -x;
        xSquared = x * x;
        return (f32) (gApproxExpNegNumer / (((f64) x * gApproxExpNegDenomCoefX) + gApproxExpNegDenomCoefOne + ((f64) xSquared * gApproxExpNegDenomCoefSq) + ((f64) (xSquared * x) * gApproxExpNegDenomCoefCube) + ((f64) (xSquared * xSquared) * gApproxExpNegDenomCoefQuart) + ((f64) (xSquared * xSquared * x) * gApproxExpNegDenomCoefQuint) + ((f64) (xSquared * xSquared * xSquared) * gApproxExpNegDenomCoefSext)));
    }
}

