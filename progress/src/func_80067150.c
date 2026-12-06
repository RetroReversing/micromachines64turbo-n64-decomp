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

extern u8 D_800974B3;
extern u8 trackObjectPhase;
extern s32 trackObjectList;

void *advanceTrackObjectPhase(void *arg0) {
short __repair_constant = 2;

    u8 var_v0;

    if (arg0 == trackObjectList) {
        trackObjectPhase = 0;
    } else {
        if (trackObjectPhase == 0) {
            var_v0 = 1;
            goto block_9;
        }
        if (trackObjectPhase != 1) {
            if (trackObjectPhase == 2) {
                var_v0 = 3;
                goto block_9;
            }
            if (trackObjectPhase == 3) {
                var_v0 = 2;
                goto block_9;
            }
        } else {
            var_v0 = 2;
block_9:
            trackObjectPhase = var_v0;
        }
    }
    M2C_FIELD(arg0, u8 *, 0x19) = (u8) trackObjectPhase;
    M2C_FIELD(arg0, u8 *, 0x1A) = (u8) D_800974B3;
    return arg0;
}
