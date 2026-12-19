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

/* Per-voice tremolo state, as seen by stepVoiceTremolo (offsets in the voice record). */
typedef struct VoiceTremolo {
    u8 pad00[0xC];
    u32 playbackTime;      /* 0x0C */
    u8 pad10[0x84];
    u32 nextStepTime;      /* 0x94: advances by 0x100 per step */
    u8 pad98[0x25];
    u8 level;              /* 0xBD: 0x00..0x7F */
    u8 padBE[0x16];
    u8 rate;               /* 0xD4: added to fraction each step */
    u8 padD5[4];
    u8 fraction;           /* 0xD9: carries into level every 0x40 */
    u8 direction;          /* 0xDA: 0 = rising, 1 = falling */
} VoiceTremolo;
