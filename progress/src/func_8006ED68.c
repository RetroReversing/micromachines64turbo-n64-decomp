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

void func_8006ED68(void *arg0) {
    s32 var_a1;
    u16 temp_v0;

    if (((*(u8 *)((s8 *)arg0 + 0x98)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x130)) == 0)) {
        temp_v0 = (*(u16 *)((s8 *)arg0 + 0x24A));
        switch (temp_v0) {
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
            var_a1 = 0x12C; 
            updateRacerProximity(arg0, var_a1);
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
            var_a1 = 0x1B8;
            if ((*(s16 *)((s8 *)arg0 + 0x11C)) == 0xE) {
                updateRacerProximity(arg0, var_a1);
            break;
            }
            break;
        }
    }
}

