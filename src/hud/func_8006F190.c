#include "decompdecomp_sync_f80712f42119cd8492c9.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void buildRotationMatrix();
void loadTransformMatrix();
void setTransformOrigin();
void transformPointByMatrix();
void setSpriteAngle();
void setObjectSize();
extern f64 gSpeedGaugeSpeedRange;
extern f64 gSpeedGaugeFrameBase;
extern f64 gSpeedGaugeSaturateLimit;

/* Positions the speed gauge sprite from the racer's speed and transform. */ void func_8006F190(void *racer) {
    u8 transformBlock[0x20];
    u16 originPos[3];
    s16 localPt[3];
    s16 worldPt[8];
    s32 speedStep;
    s32 worldZ;
    s32 angleIndex;
    s32 speed;
    s16 gaugeTilt;
    u16 speedValue;
    void *gaugeSprite;
    void *gaugeRecord;
    f64 ratio;

    gaugeRecord = (s8 *)racer + 0x258;
    gaugeSprite = (*(s32 **)((s8 *)racer + 0x25C));
    speedValue = (*(u16 *)((s8 *)racer + 0x25A));
    originPos[0] = (*(u16 *)((s8 *)racer + 0xCA));
    originPos[1] = (*(u16 *)((s8 *)racer + 0xCC));
    originPos[2] = (*(u16 *)((s8 *)racer + 0xCE));
    buildRotationMatrix(originPos, transformBlock);
    (*(s32 *)((s8 *)transformBlock + 0x14)) = (*(s32 *)((s8 *)racer + 0xD4));
    (*(s32 *)((s8 *)transformBlock + 0x18)) = (*(s32 *)((s8 *)racer + 0xD8));
    (*(s32 *)((s8 *)transformBlock + 0x1C)) = (*(s32 *)((s8 *)racer + 0xDC));
    localPt[0] = 0;
    gaugeTilt = (s16)speedValue;
    localPt[1] = -gaugeTilt / 2;
    localPt[2] = 0;
    setTransformOrigin(transformBlock);
    loadTransformMatrix(transformBlock);
    transformPointByMatrix(localPt, worldPt, &worldZ);
    (*(u16 *)((s8 *)gaugeSprite + 0)) = (u16)worldPt[1];
    (*(u16 *)((s8 *)gaugeSprite + 2)) = (u16)worldPt[3];
    (*(u16 *)((s8 *)gaugeSprite + 4)) = (u16)worldPt[5];
    speed = (*(u16 *)((s8 *)racer + 0x25A));
    speedStep = (s16)speed / 9;
    gaugeTilt = (s32)(s16)(0x2D - speedStep);
    setObjectSize(gaugeSprite, (s16)(speed - 0xA), (s16)gaugeTilt);
    (*(s16 *)((s8 *)gaugeSprite + 0xC)) = (s16) ((*(u16 *)((s8 *)racer + 0xCE)) + 0x400);
    (*(u16 *)((s8 *)gaugeSprite + 0xA)) = (u16) (*(u16 *)((s8 *)racer + 0xCC));
    (*(u16 *)((s8 *)gaugeSprite + 8)) = (u16) (*(u16 *)((s8 *)racer + 0xCA));
    gaugeSprite = (*(s32 **)((s8 *)racer + 0x260));
    ratio = gSpeedGaugeFrameBase + ((f64) (*(s16 *)((s8 *)racer + 0x25A)) / gSpeedGaugeSpeedRange);
    if (gSpeedGaugeSaturateLimit <= ratio) goto fsat;
    angleIndex = (s32)ratio;
    goto fdone;
fsat:
    { f64 t = ratio - gSpeedGaugeSaturateLimit; s32 sign = 0x80000000; angleIndex = (s32)t | sign; }
fdone:
    setSpriteAngle(gaugeSprite, angleIndex & 0xFFFF);
    (*(u16 *)((s8 *)gaugeSprite + 0)) = (u16) (*(u16 *)((s8 *)gaugeRecord + 0x10));
    (*(u16 *)((s8 *)gaugeSprite + 2)) = (u16) (*(u16 *)((s8 *)gaugeRecord + 0x12));
    (*(u16 *)((s8 *)gaugeSprite + 4)) = (u16) (*(u16 *)((s8 *)gaugeRecord + 0x14));
    (*(s16 *)((s8 *)gaugeSprite + 0xC)) = (s16) ((*(u16 *)((s8 *)racer + 0xCE)) - 0x400);
    (*(u16 *)((s8 *)gaugeSprite + 0xA)) = (u16) (*(u16 *)((s8 *)racer + 0xCC));
    (*(u16 *)((s8 *)gaugeSprite + 8)) = (u16) (*(u16 *)((s8 *)racer + 0xCA));
}

