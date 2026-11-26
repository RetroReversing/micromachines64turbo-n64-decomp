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

extern char D_800B3C10[];
typedef struct { u16 f0; u8 pad[50]; } Slot_800B3C33;
extern Slot_800B3C33 D_800B3C33[];
extern char D_800B3C38[];
extern char D_800B3C39[];
extern char D_800B8330[];

s32 func_8004D668(s32 arg0, s32 arg1) {
    u8 *__base_D_800B3C10;
    
    u16 temp_a0;
    u16 temp_a1;
    s32 temp_v0;
    s32 var_a1;
    u16 var_a2;
    
    s32 var_v0;
    s32 var_v1;
    u8 temp_a0_2;
    u8 temp_v1;
    u8 var_a0;
    void *temp_a3;
    s32 temp;
    int temp2;

    __base_D_800B3C10 = 0;

    var_a1 = arg1;
    do { temp_v0 = (arg0 & 0xFFFF) * 0x34; } while (0);
    temp_a3 = (*(D_800B3C38 + temp_v0) << 5) + D_800B8330;
    temp_v1 = *(D_800B3C39 + temp_v0);
    temp_v0 = 0;
    if (temp_v1 != 1) {
        temp = (s32) temp_v1;
        if (temp >= 2) {
            if (temp_v1 == 2) {
                var_a1 = 1;
                goto block_13;
            }
            var_v0 = arg0 & 0xFFFF;
        } else {
            if (temp_v1 == 0) {
                var_a1 = 4;
                goto block_13;
            }
            var_v0 = arg0 & 0xFFFF;
        }
    } else {
        var_a1 = 2;
block_13:
        var_v0 = arg0 & 0xFFFF;
    }
    /*__repair_loop_weight*/do {do {do { var_a2 = 0; } while (0);} while (0);} while (0);
    if (D_800B3C33[var_v0].f0 != 0) {
        temp_a1 = var_a1 & 0xFFFF;
        var_v1 = var_v0;
        do {
            temp2 = var_a2 & 0xFFFF;
            var_v0 = var_v1 * 0x34;
            __base_D_800B3C10 = D_800B3C10;
            var_a0 = *(s32 *)(__base_D_800B3C10 + var_v0 + temp2);
            if ((u32) (var_a0 - 0x20) >= 0x5FU) {
                var_a0 = 0x20;
            }
            var_a0 = *(s32 *)((*(s32 *)((s8 *)temp_a3 + 0x14)) + ((var_a0 - 0x20) & 0xFF));
            if ((var_a0 & 0xFF) == 0xFF) {
                temp_v0 += (s32) (((*(u8 *)((s8 *)temp_a3 + 2)) + (*(u8 *)((s8 *)temp_a3 + 3))) * 2) / temp_a1;
            } else {
                temp_v0 += (s32) (((*(u8 *)((s8 *)temp_a3 + 2)) + *(s32 *)((*(s32 *)((s8 *)temp_a3 + 0x10)) + (var_a0 & 0xFF))) * 2) / temp_a1;
            }
            var_a2 += 1;
            temp_a0 = arg0 & 0xFFFF;
            var_v1 = temp_a0;
        } while ((u32) (var_a2 & 0xFFFF) < (u8) D_800B3C33[temp_a0].f0);
    }
    return temp_v0 & 0xFFFF;
}
