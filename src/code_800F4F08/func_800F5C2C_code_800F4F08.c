#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

extern void *gameState;

/* Returns the points for a racer's finishing place using the alternate table, keyed by the race's racer count. */ s32 func_800F5C2C_code_800F4F08(s32 racerIndex) {
    s32 points;
    u8 racerCount;
    s32 place;
    u8 count;

    do { count = M2C_FIELD(gameState, u8 *, 0x6E);
    place = M2C_FIELD((gameState + (racerIndex << 5)), u8 *, 0x2988);
    racerCount = count;
    points = 0; } while (0);
    switch (racerCount) {                              /* switch 1; irregular */
    case 4:                                         /* switch 1 */
        if (place == 1) { 
            points = 0x1E;
        }
        break;
    case 6:                                         /* switch 1 */
        switch (place) {                          /* switch 2; irregular */
case 1: points = 0x1E;
            break;
        case 2:                                     /* switch 2 */
            points = 0xF;
            break;
        }
        break;
    default:                                        /* switch 1 */
        switch (place) {                          /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            points = 0x1E;
            break;
        case 2:                                     /* switch 3 */
            points = 0x14;
            break;
        case 3:                                     /* switch 3 */
            points = 0xA;
            break;
        }
        break;
    }
    return points;
}

