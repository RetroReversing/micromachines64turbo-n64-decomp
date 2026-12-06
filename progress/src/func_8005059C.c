/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

s16 atan2Angle(s16, s16);                        /* extern */
M2C_UNK updateVehicleMotion();                            /* extern */
M2C_UNK func_80050A50(s32);                         /* extern */
M2C_UNK func_80050AC4(s32);                         /* extern */
s16 func_80050B44(s16, s16);                        /* extern */
extern u16 D_80095CC8[];
extern s16 D_800B8448;
extern u16 racerHeading;
extern s16 D_800B84C0;
extern M2C_UNK vehicleMoveDelta;
extern void *bestSegment;
extern u16 D_800B84E2;
extern u16 D_800B8520;
extern s16 D_800B8522;
extern u16 D_800B8526;
extern s16 D_800B8528;
extern s16 D_800B852E;
extern s16 D_800B8546;
extern u16 D_800B8548;
extern s16 D_800B854A;

void func_8005059C(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    u16 temp_v1;
    u16 var_v0;

    temp_v0 = M2C_FIELD(bestSegment, u8 *, 4) & 0x1F & 0xFF;
    D_800B8546 = temp_v0;
    D_800B84E2 = D_80095CC8[temp_v0];
    D_800B8528 = M2C_FIELD(bestSegment, u16 *, 8) & 0x7FF;
    D_800B8522 = atan2Angle(M2C_FIELD(&vehicleMoveDelta, s16 *, 0), M2C_FIELD(&vehicleMoveDelta, s16 *, 2));
    if (D_800B8546 != 0) {
        D_800B84C0 = D_800B8546;
    }
    temp_v1 = ((D_800B8528 - D_800B8522) * 2) & 0xFFF;
    racerHeading = temp_v1;
    if (temp_v1 >= 0x800U) {
        racerHeading = temp_v1 - 0x1000;
    }
    D_800B8448 = func_80050B44(M2C_FIELD(&vehicleMoveDelta, s16 *, 0), M2C_FIELD(&vehicleMoveDelta, s16 *, 2));
    func_80050A50((D_800B8528 - D_800B8522) & 0x7FF);
    func_80050AC4((D_800B8528 - D_800B8522) & 0x7FF);
    temp_v0_2 = D_800B8520 ^ D_800B8548;
    D_800B854A = temp_v0_2;
    if (temp_v0_2 != 0) {
        var_v0 = D_800B8526;
    } else {
        var_v0 = (u16) -(s32) D_800B8526;
    }
    D_800B852E = (s16) var_v0;
    updateVehicleMotion();
}
