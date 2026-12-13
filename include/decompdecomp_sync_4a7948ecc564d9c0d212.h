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

/* Node in pendingEventList / freeEventList: type at +0, value at +2, id at +4, next at +8. */
typedef struct PendingEvent {
    u16 type;
    u16 value;
    u16 id;
    u16 pad06;
    struct PendingEvent *next;
} PendingEvent;
