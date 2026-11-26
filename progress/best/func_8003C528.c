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

extern s32 D_800AD208;
extern s32 D_800B8560;
typedef struct { u16 f0; u8 pad[22]; } Slot_800B8584;
extern Slot_800B8584 D_800B8584[];
extern char D_802081A8[];

void *func_8003C528(void) {
    u8 __repair_frame[8];
    s32 temp_v1;
    s32 var_a3;
    s32 var_t0;
    s32 var_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    void *temp_a0;

    do {
    var_a3 = -0x2710;
    var_t0 = -0x2710;
    var_a2 = -1;
    var_a1 = 0;
    } while (0);
    if (D_800AD208 > 0) {
        var_v0 = 0 * 4;
        do {
            temp_a0 = ((((var_v0 + var_a1) * 8) - var_a1) * 0x10) + D_802081A8;
            if ((*(u16 *)((s8 *)temp_a0 + 0x12E)) == 0) {
                if (((*(s32 *)((s8 *)temp_a0 + 0x9C)) & 0xFFFF0000) || ((D_800B8560 == 1) && (D_800B8584[*(s16 *)((s8 *)temp_a0 + 0x216)].f0 != 0))) {
                    do { var_v1 = (*(s16 *)((s8 *)temp_a0 + 0x13E)) - 0x3E8; } while (0);
                } else {
                    do { do { do { var_v1 = (*(s16 *)((s8 *)temp_a0 + 0x13E)); } while (0); } while (0); } while (0);
                }
                if (var_a3 < var_v1) {
                    var_t0 = (*(s16 *)((s8 *)temp_a0 + 0x142));
                    var_a3 = var_v1;
                    goto block_13;
                }
                if (var_v1 == var_a3) {
                    temp_v1 = (*(s16 *)((s8 *)temp_a0 + 0x142));
                    if (var_t0 < temp_v1) {
do {
                        var_t0 = temp_v1;
block_13:
                        var_a2 = var_a1;
} while (0);
}
                }
            }
            var_a1 += 1;
            var_v0 = var_a1 * 4;
        } while (var_a1 < D_800AD208);
    }
    if (var_a3 < -0x64) {
        return NULL;
    }
    return (var_a2 * 0x270) + D_802081A8;
}
