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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 scaleRacerPhysicsValues();
extern s32 gRaceObjectCount;
extern char gRaceObjects[];

/* Walks every race object (0x270 bytes each) and applies its pending physics scale, taken from the s16 at +0x122, when the flag at +0x120 is set. */
void func_80038D1C(void) {
    s32 index;
    void *obj;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    index = 0;
    if (gRaceObjectCount > 0) {
        do {
            obj = (((((index * 4) + index) * 8) - index) * 0x10) + gRaceObjects;
            if (M2C_FIELD(obj, s16 *, 0x120) != 0) {
                scaleRacerPhysicsValues(obj, M2C_FIELD(obj, s16 *, 0x122));
            }
            index += 1;
        } while (index < gRaceObjectCount);
    }
}
