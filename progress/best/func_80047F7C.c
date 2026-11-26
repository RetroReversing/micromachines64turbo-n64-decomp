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

extern s32 D_80093274;
extern s32 D_800B3010;
extern s32 D_800B3018;
extern s32 D_800B31B0;
extern void *D_80132838;
typedef struct { u16 f0; u8 pad[14]; } Slot_802082B8;
extern Slot_802082B8 D_802082B8[];

void func_80047F7C(void) {
    u8 __repair_frame[24];
    s32 var_a3;
    s32 var_t0;
    s32 var_a0;
    s32 var_v0;
    u16 temp_t1;
    void *var_a1;

    D_800B31B0 = 0;
    var_a1 = D_80132838;
    if (var_a1 != NULL) {
        do {
            if ((*(u16 *)((s8 *)var_a1 + 0xA4)) != 0) {
                /*__repair_loop_weight*/do { var_t0 = 0; } while (0);
                if ((*(s32 *)((s8 *)var_a1 + 0x7C)) > 0) {
                    do {
                        var_a3 = 0;
                        if ((*(s32 *)((s8 *)var_a1 + 0x78)) > 0) {
                            do {
                                temp_t1 = (*(u16 *)((s8 *)(((var_t0 + (var_a3 * (*(s32 *)((s8 *)var_a1 + 0x7C)))) * 0xA) + (*(s32 *)((s8 *)var_a1 + 0x9C))) + 4));
                                if (((*(u8 *)((s8 *)(((var_t0 + (var_a3 * (*(s32 *)((s8 *)var_a1 + 0x7C)))) * 0xA) + (*(s32 *)((s8 *)var_a1 + 0x9C))) + 6)) != 8) & ((temp_t1 & 0xFFFF) == 1)) {
                                    (*(s32 **)((s8 *)&D_800B3010 + 0)) = var_a1;
                                    (*(s16 *)((s8 *)&D_800B3010 + 4)) = var_a3;
                                    (*(s16 *)((s8 *)&D_800B3010 + 6)) = var_t0;
                                    (*(s32 *)((s8 *)&D_800B3010 + 8)) = (s32) (((var_t0 + (var_a3 * (*(s32 *)((s8 *)var_a1 + 0x7C)))) * 0xA) + (*(s32 *)((s8 *)var_a1 + 0x9C)));
                                    do { var_a0 = 0; } while (0);
                                    if (D_80093274 > 0) {
                                        do {
                                            D_802082B8[(((var_a0 * 4) + var_a0) * 8) - var_a0].f0 = (s32)&D_800B3018;
                                            do { var_a0 += 1; } while (0);
                                            
                                        } while (var_a0 < D_80093274);
                                    }
                                }
                                var_a3 += 1;
                                if (D_800B31B0 < (temp_t1 & 0xFFFF)) {
                                    D_800B31B0 = (temp_t1 & 0xFFFF);
                                }
                            } while (var_a3 < (*(s32 *)((s8 *)var_a1 + 0x78)));
                        do { var_t0 += 1; } while (0); } else { do { var_t0 += 1; } while (0); }
                    } while (var_t0 < (*(s32 *)((s8 *)var_a1 + 0x7C)));
                }
            }
            var_a1 = (*(s32 **)((s8 *)var_a1 + 0xC0));
        } while (var_a1 != NULL);
    }
}
