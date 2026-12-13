#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 fixedSin12();
void scaleThreeVec3ByAxis();
void updateRacerModeHandler();
void setSpriteAlpha();
void setObjectSize();
extern u16 gViewCamera[];

/* Per-frame update for a race object: advances its animation frame and timers, copies the view camera into its transform, and resets its frame count when it runs out. */
void func_80055130(void *arg0) {
    s32 rotVec[3];
    s16 temp_a2;
  s16 swayY;
    s16 remaining;
    s32 frame;
    s32 temp_v1;
  s32 temp_v1_web;
    u16 frameTick;
    u16 temp_v0_3;
  u16 spin;
    void *anim;

    anim = (*(s32 **)((s8 *)arg0 + 0x168));
    temp_v1 = (*(s16 *)((s8 *)arg0 + 0x174)) + (*(s32 *)((s8 *)anim + 0x10));
    (*(s32 *)((s8 *)anim + 0x10)) = temp_v1;
    if (temp_v1 >= 0x65) {
        (*(s16 *)((s8 *)arg0 + 0x174)) = -2;
    }
    frame = (*(s16 *)((s8 *)arg0 + 0x17E));
    frameTick = (*(u16 *)((s8 *)arg0 + 0x17C)) + 1;
    (*(u16 *)((s8 *)arg0 + 0x17C)) = frameTick;
    if ((s16) frameTick == 2) {
        (*(u16 *)((s8 *)arg0 + 0x17C)) = 0U;
        frame = frame + 1;
        frame = -(frame != 8) & frame;
    }
    (*(s16 *)((s8 *)arg0 + 0x17E)) = frame;
    setSpriteAlpha((*(s32 **)((s8 *)arg0 + 0x16C)), ((0x46 - (*(s16 *)((s8 *)arg0 + 0x176))) * 2) & 0xFF);
    swayY = 0xAA - (fixedSin12((*(s16 *)((s8 *)arg0 + 0x176)) * 0x22) / 40);
    (*(s16 *)((s8 *)arg0 + 0x172)) = swayY;
    setObjectSize((*(s32 **)((s8 *)arg0 + 0x16C)), swayY, swayY);
    (*(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x16C)) + 0xC)) = (u16) (*(u16 *)((s8 *)arg0 + 0x170));
    (*(u16 *)((s8 *)arg0 + 0x170)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x170)) + 0xC8);
    spin = (*(u16 *)((s8 *)arg0 + 0x178)) - 0x3C;
    (*(u16 *)((s8 *)arg0 + 0x178)) = spin;
    (*(s32 *)((s8 *)arg0 + 0x1F4)) = (s32) (s16) spin;
    rotVec[0] = (s32) (s16) spin;
    rotVec[1] = (*(s32 *)((s8 *)arg0 + 0x1F4));
    rotVec[2] = (*(s32 *)((s8 *)arg0 + 0x1F4));
    (*(u16 *)((s8 *)arg0 + 0x5C)) = (u16) (*(u16 *)((s8 *)gViewCamera + 0));
    (*(u16 *)((s8 *)arg0 + 0x5E)) = (u16) (*(u16 *)((s8 *)gViewCamera + 2));
    (*(u16 *)((s8 *)arg0 + 0x60)) = (u16) (*(u16 *)((s8 *)gViewCamera + 4));
    (*(u16 *)((s8 *)arg0 + 0x62)) = (u16) (*(u16 *)((s8 *)gViewCamera + 6));
    (*(u16 *)((s8 *)arg0 + 0x64)) = (u16) (*(u16 *)((s8 *)gViewCamera + 8));
    (*(u16 *)((s8 *)arg0 + 0x66)) = (u16) (*(u16 *)((s8 *)gViewCamera + 0xA));
    (*(u16 *)((s8 *)arg0 + 0x68)) = (u16) (*(u16 *)((s8 *)gViewCamera + 0xC));
    (*(u16 *)((s8 *)arg0 + 0x6A)) = (u16) (*(u16 *)((s8 *)gViewCamera + 0xE));
    (*(u16 *)((s8 *)arg0 + 0x6C)) = (u16) (*(u16 *)((s8 *)gViewCamera + 0x10));
    scaleThreeVec3ByAxis(arg0 + 0x5C, rotVec);
    { u32 rawAngle = *(volatile u32 *)((s8 *)arg0 + 0x1F4);
      u32 shifted = rawAngle << 2;
    if (shifted & 3U) { remaining = (u16) (*(s16 *)((s8 *)arg0 + 0x176)) - 1; } else { remaining = (u16) (*(s16 *)((s8 *)arg0 + 0x176)) - 1; }
    (*(s16 *)((s8 *)arg0 + 0x176 + ((shifted << 30) >> 30))) = remaining;
    }
    if ((remaining << 0x10) == 0) {
        updateRacerModeHandler(arg0);
    }
}

