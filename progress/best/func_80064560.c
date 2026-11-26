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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

typedef struct { u16 f0; u8 pad[622]; } Slot_802083F2;
extern Slot_802083F2 D_802083F2[];
extern char D_80208400[];

s32 func_80064560(s32 arg0) {
    s32 var_a1;
s32 __repair_phase_var_a1;
    u16 temp_v0;
    u32 var_v1;

    do { temp_v0 = D_802083F2[arg0 & 0xFF].f0; } while (0);
    var_a1 = 1;
    var_v1 = 0;
    switch (temp_v0) {
    case 2:
        var_v1 = (*(s16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270)) - 0x46) / 10;
goto block_7;
    case 4:
    case 5:
    case 6:
    case 9:
        { long long phantom_wide = arg0; }
        __repair_phase_var_a1 = *(s16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270));
        if (__repair_phase_var_a1 < 0) {
            var_v1 += 3;
        }
        var_v1 = (u32) var_v1 >> 2;
        var_a1 = 0;
        break;
    case 1:
    case 3:
    case 7:
    case 8:
    case 10:
    case 11:
        var_v1 = (u32) *(u16 *)(D_80208400 + ((arg0 & 0xFF) * 0x270));
        block_7:
        var_a1 = 1;
        break;
    }
    return (var_v1 | (var_a1 << 8)) & 0xFFFF;
}
