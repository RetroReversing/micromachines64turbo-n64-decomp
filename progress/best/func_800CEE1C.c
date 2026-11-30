#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_80093274;
extern void *D_80132838;
typedef struct { s32 f0; u8 pad[12]; } Slot_802082B8;
extern Slot_802082B8 D_802082B8[];

void func_800CEE1C(void *arg0, s16 arg1) {
    u8 __repair_frame[24];
    s32 var_t0;
    s32 var_a1;
    s32 var_a0;
    s32 var_v0;
    u8 temp_b;
    u16 temp_h;
    void *temp_v0;
    void *var_a2;

    do { var_a2 = D_80132838; } while (0);
    if (var_a2 != NULL) {
        do {
            if (M2C_FIELD(var_a2, u16 *, 0xA4) != 0) {
                /*__repair_loop_weight*/do { do { var_t0 = 0; } while (0); } while (0);
                if (M2C_FIELD(var_a2, s32 *, 0x7C) > 0) {
                    do {
                        var_a1 = 0;
                        if (M2C_FIELD(var_a2, s32 *, 0x78) > 0) {
                            do {
                                temp_v0 = ((var_t0 + (var_a1 * M2C_FIELD(var_a2, s32 *, 0x7C))) * 0xA) + M2C_FIELD(var_a2, s32 *, 0x9C);
                                temp_b = M2C_FIELD(temp_v0, u8 *, 6);
                                temp_h = M2C_FIELD(temp_v0, u16 *, 4);
                                do { do { if ((temp_b != 8) && ((temp_h & 0xFFFF) == arg1)) {
                                    M2C_FIELD(arg0, M2C_UNK **, 0) = var_a2;
                                    M2C_FIELD(arg0, s16 *, 4) = var_a1;
                                    M2C_FIELD(arg0, s16 *, 6) = var_t0;
                                    M2C_FIELD(arg0, s32 *, 8) = (s32) (((var_t0 + (var_a1 * M2C_FIELD(var_a2, s32 *, 0x7C))) * 0xA) + M2C_FIELD(var_a2, s32 *, 0x9C));
                                    do { do { var_a0 = 0; } while (0); } while (0);
                                    if (D_80093274 > 0) {
                                        var_v0 = 0 * 4;
                                        do {
                                            D_802082B8[((var_v0 + var_a0) * 8) - var_a0].f0 = M2C_FIELD(arg0, s32 *, 8);
                                            do { do { var_a0 += 1; } while (0); } while (0);
                                            var_v0 = var_a0 * 4;
                                        } while (var_a0 < D_80093274);
                                    }
                                var_a1 += 1; } else { var_a1 += 1; } } while (0); } while (0);
                            } while (var_a1 < M2C_FIELD(var_a2, s32 *, 0x78));
                        }
                        loop_goto_1:
                        {
 do { var_t0 += 1; } while (0);
                        }
                        if (0)
                        {
                            goto loop_goto_1;
                        }
                    } while (var_t0 < M2C_FIELD(var_a2, s32 *, 0x7C));
                }
            }
            var_a2 = M2C_FIELD(var_a2, M2C_UNK **, 0xC0);
        } while (var_a2 != NULL);
    }
}
