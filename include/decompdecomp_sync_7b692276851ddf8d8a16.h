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

typedef struct { s32 f[8]; } CopyStruct32x8;

/* Record layout used by the sequence/duration updater at 0x8008A5EC. */
typedef struct {
    u8 pad0[0x0C];
    u32 field_0C;
    u8 pad10[0x08];
    u32 field_18;
    u8 pad1C[0x08];
    f32 field_24;
    u8 pad28[0x0C];
    u8 *field_34;
    u8 pad38[0x34];
    f32 field_6C;
    f32 field_70;
    u8 pad74[0x30];
    u16 field_A4;
} Rec8008A5ECLayout;

extern f64 gEnvelopeSampleBias;
extern f64 gEnvelopeLowBias;
