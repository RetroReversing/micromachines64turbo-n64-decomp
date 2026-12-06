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

M2C_UNK checkRacerProximity(void *);                      /* extern */
M2C_UNK updateProjectileHits(void *);                      /* extern */
M2C_UNK func_800D6040(void *);                      /* extern */
M2C_UNK func_800D6194(void *);                      /* extern */
M2C_UNK func_800D6380(void *);                      /* extern */
M2C_UNK func_800D672C(void *);                      /* extern */
M2C_UNK func_800D6A90(void *);                      /* extern */
M2C_UNK func_800D6D90(void *);                      /* extern */
M2C_UNK func_800D7064(void *);                      /* extern */
M2C_UNK func_800D733C(void *);                      /* extern */
M2C_UNK func_800D74EC(void *);                      /* extern */
M2C_UNK func_800D76EC(void *);                      /* extern */
M2C_UNK func_800D7B34(void *);                      /* extern */
M2C_UNK updateTrackMarkerMotion(void *);                      /* extern */
M2C_UNK updateVehicleMotionEffect(void *);                      /* extern */
M2C_UNK func_800D89B8(void *);                      /* extern */
M2C_UNK func_800D8CB0(void *);                      /* extern */
M2C_UNK func_800D960C(void *);                      /* extern */
M2C_UNK updateRotatingMarker(void *);                      /* extern */
extern u8 D_8010FB68;
extern u8 D_8010FB69;
extern void *D_80117424;

void func_800D4DD4(void) {
    u16 temp_v0;
    u8 var_v0;
    void *temp_s0;
    void *var_a0;
    int temp;

    if (D_8010FB69 == 0) {
      u8 var_v0_1;
        temp = 1 - D_8010FB68;
        D_8010FB68 = temp;
        var_v0_1 = 3;
      D_8010FB69 = var_v0_1;
    } else {
      u8 var_v0_2;
        var_v0_2 = D_8010FB69 - 1;
      D_8010FB69 = var_v0_2;
    }
    
    var_a0 = D_80117424;
    if (var_a0 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_a0, M2C_UNK **, 0x48);
            temp_v0 = M2C_FIELD(var_a0, u16 *, 0x46);
            switch (temp_v0) {
            case 1:
                checkRacerProximity(var_a0);
                var_a0 = temp_s0;
                break;
            case 22:
                updateProjectileHits(var_a0);
                var_a0 = temp_s0;
                break;
            case 2:
                func_800D6040(var_a0);
                var_a0 = temp_s0;
                break;
            case 23:
                func_800D6194(var_a0);
                var_a0 = temp_s0;
                break;
            case 6:
                func_800D672C(var_a0);
                var_a0 = temp_s0;
                break;
            case 9:
                func_800D6A90(var_a0);
                var_a0 = temp_s0;
                break;
            case 10:
                func_800D74EC(var_a0);
                var_a0 = temp_s0;
                break;
            case 12:
                func_800D6D90(var_a0);
                var_a0 = temp_s0;
                break;
            case 13:
                func_800D7B34(var_a0);
                var_a0 = temp_s0;
                break;
            case 15:
                updateTrackMarkerMotion(var_a0);
                var_a0 = temp_s0;
                break;
            case 14:
                updateVehicleMotionEffect(var_a0);
                var_a0 = temp_s0;
                break;
            case 18:
                func_800D89B8(var_a0);
                var_a0 = temp_s0;
                break;
            case 19:
                func_800D8CB0(var_a0);
                var_a0 = temp_s0;
                break;
            case 16:
                func_800D7064(var_a0);
                var_a0 = temp_s0;
                break;
            case 17:
                func_800D6380(var_a0);
                var_a0 = temp_s0;
                break;
            case 20:
                func_800D76EC(var_a0);
                var_a0 = temp_s0;
                break;
            case 21:
                updateRotatingMarker(var_a0);
                var_a0 = temp_s0;
                break;
            case 25:
                func_800D960C(var_a0);
                var_a0 = temp_s0;
                break;
            case 28:
                func_800D733C(var_a0);
                /* fallthrough */
            default:
                var_a0 = temp_s0;
                break;
            }
        } while (var_a0 != NULL);
    }
}
