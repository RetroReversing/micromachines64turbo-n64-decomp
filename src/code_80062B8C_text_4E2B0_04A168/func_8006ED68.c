#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 checkNearbyRacerBearing();                            /* extern */
s32 checkNearbyRacerSpacing();                            /* extern */
s32 updateRacerProximity(void *, s32);                     /* extern */
s32 checkNearbyRacerProximity();                            /* extern */
s32 checkNearbyRacerHeading();                            /* extern */
s32 checkRacerBlocking();                            /* extern */

/* Runs the proximity check for the racer's current mode, unless the racer is inactive or flagged at 0x130. */ void func_8006ED68(void *racer) {
    s32 proximityRange;
    u16 checkMode;

    if (((*(u8 *)((s8 *)racer + 0x98)) != 0) && ((*(u8 *)((s8 *)racer + 0x130)) == 0)) {
        checkMode = (*(u16 *)((s8 *)racer + 0x24A));
        switch (checkMode) {
        case 1:
            checkNearbyRacerBearing();
            return;
        case 2:
            checkNearbyRacerSpacing();
            return;
        case 7:
            checkNearbyRacerProximity();
            return;
        case 8:
            proximityRange = 0x12C; 
            updateRacerProximity(racer, proximityRange);
            break;
        case 10:
            checkNearbyRacerHeading();
            return;
        case 11:
            checkRacerBlocking();
            return;
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 12:
            break;
        default:
            proximityRange = 0x1B8;
            if ((*(s16 *)((s8 *)racer + 0x11C)) == 0xE) {
                updateRacerProximity(racer, proximityRange);
            break;
            }
            break;
        }
    }
}


