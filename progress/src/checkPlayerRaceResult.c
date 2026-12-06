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

s32 getRaceResultValue(s32, s32, void *);                /* extern */
s32 lookupRaceTable(u8, s32, void *);                 /* extern */
extern s32 raceObjectCount;
extern void *gameState;

s32 checkPlayerRaceResult(s32 *arg0, s32 arg1, void *arg2) {
    s32 pad[2];
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u8 temp_s0;
    u8 temp_v1_2;
    void *temp_v1;
    void *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a0 = 0;
    if (raceObjectCount > 0) {
        do { var_a2 = gameState; } while (0);
        var_a1 = raceObjectCount;
        var_a0 = 0;
        while (1) {
            temp_v1 = var_a2 + var_a0 * 0x10;
            var_a0++;
            if (M2C_FIELD(temp_v1, u8 *, 0x2989) == 0) {
                *arg0 = M2C_FIELD(temp_v1, u8 *, 0x2988) - 1;
                break;
            }
            if (var_a0 >= var_a1) break;
        }
    }
    temp_v1_2 = M2C_FIELD(gameState, u8 *, 0x70);
    switch (temp_v1_2) {
    case 1:
        return *arg0 == 0;
    case 2:
        var_v0 = getRaceResultValue(var_a0, var_a1, var_a2);
        *arg0 = 0;
        if (M2C_FIELD(gameState, u8 *, 0x6F) == 1) {
            return M2C_FIELD(gameState, s32 *, 0x2980) < var_v0;
        }
        return M2C_FIELD(gameState, s32 *, 0x2984) < var_v0;
    default:
        temp_s0 = M2C_FIELD(gameState, u8 *, 0x2951);
        if (temp_s0 == (lookupRaceTable(M2C_FIELD(gameState, u8 *, 0x2950), var_a1, var_a2) - 1)) {
            return *arg0 == 0;
        }
        return *arg0 < 2;
    }
}
