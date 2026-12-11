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

/* One fixed-pool slot. Records with requestState == -1 are waiting for completion. */
typedef struct SlotRecord {
    s32 flags;          /* 0x00: bit 0 marks a one-shot slot */
    s32 active;         /* 0x04 */
    char pad08[8];
    s32 requestState;   /* 0x10: -1 while a request is pending */
    char pad14[8];
    s32 result;         /* 0x1C */
    char pad20[0x58];
    s32 category;       /* 0x78 */
    char pad7C[0xB4];
} SlotRecord;
