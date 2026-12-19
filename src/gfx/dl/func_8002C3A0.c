#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f64 kProjParamDivisor;
extern M2C_UNK gProjParamsRaw;
extern f32 gProjScaleX;
extern f32 gProjScaleY;
extern f32 gProjOffsetX;
extern f32 gProjOffsetY;

/* Converts the raw s16 projection parameters (scale X/Y, offset X/Y, in 1/4 units) into the float globals used by the projection code. */
void func_8002C3A0(void) {
    gProjScaleX = (f32) ((f64) M2C_FIELD(&gProjParamsRaw, s16 *, 0) / kProjParamDivisor);
    gProjScaleY = (f32) ((f64) M2C_FIELD(&gProjParamsRaw, s16 *, 2) / kProjParamDivisor);
    gProjOffsetX = (f32) ((f64) M2C_FIELD(&gProjParamsRaw, s16 *, 8) / kProjParamDivisor);
    gProjOffsetY = (f32) ((f64) M2C_FIELD(&gProjParamsRaw, s16 *, 0xA) / kProjParamDivisor);
}
