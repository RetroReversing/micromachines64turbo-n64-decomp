#include "decompdecomp_sync_997df1218a447cbd6533.h"
#line 1 "func.c"
extern f64 fractionDivisor;
extern f64 piConstant;

/* Reads a TuningRecord's flag, count, fraction and angle step from a byte stream; returns the stream position after the bytes it consumed. */
u8 *func_800858D0(void *record, u8 *stream)
{
    ((TuningRecord *)record)->flag = *stream++;
    ((TuningRecord *)record)->count = *stream++;
    ((TuningRecord *)record)->fraction = (f32)((f64)(f32)*stream++ / fractionDivisor);
    ((TuningRecord *)record)->angleStep = (f32)(piConstant / (f64)(f32)((TuningRecord *)record)->count);
    return stream;
}
