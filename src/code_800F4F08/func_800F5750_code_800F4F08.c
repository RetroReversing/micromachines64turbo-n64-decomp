#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 getRaceResultValue();                                /* extern */
extern void *gameState;

/* Stores the current race result in currentTime and the stored time for this player in
 * bestTime (picked by the player flag at 0x6F). Returns 1 if the stored time is lower. */
s32 func_800F5750_code_800F4F08(s32 *bestTime, s32 *currentTime) {
    u8 gRaceMode;

    *currentTime = getRaceResultValue();
    gRaceMode = (*(u8 *)((s8 *)gameState + 0x70));
    switch (gRaceMode) {
        case 0xb:
            if ((*(u8 *)((s8 *)gameState + 0x6F)) == 1) {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2980));
            } else {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2984));
            }
            break;
        case 2:
            if ((*(u8 *)((s8 *)gameState + 0x6F)) == 1) {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2980));
            } else {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2984));
            }
            break;
        default:
            if ((*(u8 *)((s8 *)gameState + 0x6F)) == 1) {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2980));
            } else {
                *bestTime = (*(s32 *)((s8 *)gameState + 0x2984));
            }
            break;
    }
    return *bestTime < *currentTime;
}
