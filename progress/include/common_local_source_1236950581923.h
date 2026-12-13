/* context.h for MICROMACHINES64TURBO: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

s32 updateSlotFadeOffset(s16, s32);
s32 hudSlotOffset(s32, s32, s16, s16);
f32 cosRadians(f32);
f32 sinRadians(f32);

typedef struct { s32 f[8]; } CopyStruct32x8;
typedef struct { u16 unk0; u16 unk2; } TextBounds;
extern TextBounds D_800CDC20;

typedef struct {
    u8 unk00;
    u8 unk01;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    s8 pad03[3];
    s32 unk08;
    void *unk0C;
    void *unk10;
    void *unk14;
    void *unk18;
    u8 unk1C;
    s8 pad1B[3];
} InitEntry32;
typedef union { f32 f; s32 i; } FloatBits;
static inline s8 cvt8(s32 v) { return (s8)v; }

/* Layout of the object-stack record used by pushMmRecState / popMmRecState */
typedef struct {
    char p0[0x24]; f32 f24; char p28[0xC];
    s32 f34; s32 f38; char p3C[0x30];
    f32 f6C; f32 f70; char p74[0x2E];
    u16 fA2; u16 fA4; char pA6[0x16];
    u8 fBC; char pBD[0x1E]; u8 fDB; char pDC[4];
    s32 a0[4]; s32 a1[4]; s32 a2[4];
    u16 h1[4]; u16 h2[4];
    u8 b1[4]; u8 b2[4]; u8 b3[4];
} MmRecPush;
extern f32 gF32UnsignedThreshold;

/* Timer record filled by captureTimerValue / splitTimeDigits: raw tick count at unk8, split into 8 display digits in out[]. */
typedef struct
{
  s64 unk0;
  u64 unk8;
  s64 unk10;
  u8 out[8];
} RaceTimer;
