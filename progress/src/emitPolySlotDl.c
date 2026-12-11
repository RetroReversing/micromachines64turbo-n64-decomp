/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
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

s32 osVirtualToPhysical(s32); /* matched callee */
typedef struct { u32 word0, word1; } DrawCommand;
extern void *gfxCursor;
typedef struct { u16 next; u8 pad[34]; } PolyRowLink;
extern PolyRowLink polyRows[];
typedef struct { s16 first; u8 pad[3]; u8 count; u8 pad2[2]; } PolySlotStart;
extern PolySlotStart polySlotStarts[];
extern u8 polyVertRows[];
extern void *renderState;

void emitPolySlotDl(s32 arg0) {
    s16 temp_s2;
    s32 temp_a0;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s5;
    s32 var_a3;
    s32 var_s3;
    s32 var_s6;
    u16 var_s4;
    u32 temp_v0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_s2_2;
    void *temp_v1;

    temp_a0 = (arg0 & 0xFF) * 8;
    temp_s2 = polySlotStarts[arg0 & 0xFF].first;
    temp_s2_2 = (void *)((u32)(temp_s2 * 0x24) + (u32)polyVertRows);
    var_s4 = polyRows[temp_s2].next;
    var_s6 = polySlotStarts[arg0 & 0xFF].count - 1;
    if ((u32) (var_s6 & 0xFF) >= 0x11U) {
        var_s3 = 0x10;
    } else {
        var_s3 = var_s6;
    }
    if (var_s3 & 0xFF) {
        do {
            temp_s5 = M2C_FIELD(renderState, s32 *, 0x1130C);
            temp_s1 = var_s3 & 0xFF;
            do { M2C_FIELD(renderState, s32 *, 0x1130C) = (s32) ((temp_s1 << 5) + temp_s5); } while (0);
            temp_s0 = osVirtualToPhysical(temp_s5);
            temp_s0_2 = (temp_s0 - osVirtualToPhysical((s32) renderState)) + 0x01000000;
            var_a3 = 0;
            if (M2C_FIELD(temp_s2_2, u8 *, 0x19) == 1) {
                if (temp_s1 != 0) {
                    do {
                        temp_a1 = (s16)var_s4 * 0x24;
                        temp_a2 = temp_a1 + polyVertRows;
                        temp_a0_2 = ((var_a3 & 0xFF) << 5) + temp_s5;
                        M2C_FIELD(temp_a0_2, s16 *, 0) = (s16) (M2C_FIELD(temp_a2, u16 *, 0) + M2C_FIELD(temp_s2_2, u16 *, 0));
                        M2C_FIELD(temp_a0_2, s16 *, 2) = (s16) (M2C_FIELD(temp_a2, u16 *, 2) + M2C_FIELD(temp_s2_2, u16 *, 2));
                        M2C_FIELD(temp_a0_2, s16 *, 4) = (s16) (M2C_FIELD(temp_a2, u16 *, 4) + M2C_FIELD(temp_s2_2, u16 *, 4));
                        M2C_FIELD(temp_a0_2, s16 *, 6) = 0;
                        M2C_FIELD(temp_a0_2, s16 *, 8) = 0;
                        M2C_FIELD(temp_a0_2, s16 *, 0xA) = 0;
                        M2C_FIELD(temp_a0_2, u8 *, 0xC) = (u8) M2C_FIELD(temp_a2, u8 *, 0x12);
                        M2C_FIELD(temp_a0_2, u8 *, 0xD) = (u8) M2C_FIELD(temp_a2, u8 *, 0x13);
                        M2C_FIELD(temp_a0_2, u8 *, 0xE) = (u8) M2C_FIELD(temp_a2, u8 *, 0x14);
                        M2C_FIELD(temp_a0_2, u8 *, 0xF) = (u8) M2C_FIELD(temp_a2, u8 *, 0x15);
                        M2C_FIELD(temp_a0_2, s16 *, 0x10) = (s16) (M2C_FIELD(temp_a2, u16 *, 6) + M2C_FIELD(temp_s2_2, u16 *, 0));
                        M2C_FIELD(temp_a0_2, s16 *, 0x12) = (s16) (M2C_FIELD(temp_a2, u16 *, 8) + M2C_FIELD(temp_s2_2, u16 *, 2));
                        M2C_FIELD(temp_a0_2, s16 *, 0x14) = (s16) (M2C_FIELD(temp_a2, u16 *, 0xA) + M2C_FIELD(temp_s2_2, u16 *, 4));
                        M2C_FIELD(temp_a0_2, s16 *, 0x16) = 0;
                        M2C_FIELD(temp_a0_2, s16 *, 0x18) = 0;
                        M2C_FIELD(temp_a0_2, s16 *, 0x1A) = 0;
                        M2C_FIELD(temp_a0_2, u8 *, 0x1C) = (u8) M2C_FIELD(temp_a2, u8 *, 0x12);
                        M2C_FIELD(temp_a0_2, u8 *, 0x1D) = (u8) M2C_FIELD(temp_a2, u8 *, 0x13);
                        M2C_FIELD(temp_a0_2, u8 *, 0x1E) = (u8) M2C_FIELD(temp_a2, u8 *, 0x14);
                        M2C_FIELD(temp_a0_2, s8 *, 0x1F) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 0x15) >> 1);
                        var_s4 = *(u16 *)((u8 *)polyRows + temp_a1);
                        var_a3 += 1;
                    } while ((u32) (var_a3 & 0xFF) < (u32) (var_s3 & 0xFF));
                }
            } else {
                u32 phase_limit;
                temp_v0 = var_s3 & 0xFF; phase_limit = (s16)temp_v0;
                if (temp_v0 != 0) {
                    do {
                        temp_v0 = (s32)(s16)var_s4;
                        temp_a1_2 = temp_v0 * 0x24;
                        temp_a2 = temp_a1_2 + polyVertRows;
                        temp_a0_3 = ((var_a3 & 0xFF) << 5) + temp_s5;
                        M2C_FIELD(temp_a0_3, u16 *, 0) = (u16) M2C_FIELD(temp_a2, u16 *, 0);
                        M2C_FIELD(temp_a0_3, u16 *, 2) = (u16) M2C_FIELD(temp_a2, u16 *, 2);
                        M2C_FIELD(temp_a0_3, u16 *, 4) = (u16) M2C_FIELD(temp_a2, u16 *, 4);
                        M2C_FIELD(temp_a0_3, s16 *, 6) = 0;
                        M2C_FIELD(temp_a0_3, s16 *, 8) = 0;
                        M2C_FIELD(temp_a0_3, s16 *, 0xA) = 0;
                        M2C_FIELD(temp_a0_3, u8 *, 0xC) = (u8) M2C_FIELD(temp_a2, u8 *, 0x12);
                        M2C_FIELD(temp_a0_3, u8 *, 0xD) = (u8) M2C_FIELD(temp_a2, u8 *, 0x13);
                        M2C_FIELD(temp_a0_3, u8 *, 0xE) = (u8) M2C_FIELD(temp_a2, u8 *, 0x14);
                        M2C_FIELD(temp_a0_3, u8 *, 0xF) = (u8) M2C_FIELD(temp_a2, u8 *, 0x15);
                        M2C_FIELD(temp_a0_3, s16 *, 0x10) = (s16) (M2C_FIELD(temp_a2, u16 *, 0) - M2C_FIELD(temp_a2, u16 *, 6));
                        M2C_FIELD(temp_a0_3, s16 *, 0x12) = (s16) (M2C_FIELD(temp_a2, u16 *, 2) - M2C_FIELD(temp_a2, u16 *, 8));
                        M2C_FIELD(temp_a0_3, s16 *, 0x14) = (s16) (M2C_FIELD(temp_a2, u16 *, 4) - M2C_FIELD(temp_a2, u16 *, 0xA));
                        M2C_FIELD(temp_a0_3, s16 *, 0x16) = 0;
                        M2C_FIELD(temp_a0_3, s16 *, 0x18) = 0;
                        M2C_FIELD(temp_a0_3, s16 *, 0x1A) = 0;
                        M2C_FIELD(temp_a0_3, u8 *, 0x1C) = (u8) M2C_FIELD(temp_a2, u8 *, 0x12);
                        M2C_FIELD(temp_a0_3, u8 *, 0x1D) = (u8) M2C_FIELD(temp_a2, u8 *, 0x13);
                        M2C_FIELD(temp_a0_3, u8 *, 0x1E) = (u8) M2C_FIELD(temp_a2, u8 *, 0x14);
                        M2C_FIELD(temp_a0_3, s8 *, 0x1F) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 0x15) >> 2);
                        var_s4 = *(u16 *)((u8 *)polyRows + temp_a1_2);
                        var_a3 += 1;
                    } while ((u32) (var_a3 & 0xFF) < (u32)phase_limit);
                }
            }
            temp_a1_3 = (*(DrawCommand **)&gfxCursor)++;
            temp_a0_4 = var_s3 & 0xFF;
            M2C_FIELD(temp_a1_3, s32 *, 0) = (s32) ((((temp_a0_4 << 0xB) | ((temp_a0_4 << 5) - 1)) & 0xFFFF) | 0x04000000);
            M2C_FIELD(temp_a1_3, s32 *, 4) = temp_s0_2;
            var_a3 = 0;
            if (temp_a0_4 != 0) {
                do {
                    s32 index8;
                    temp_v1 = (*(DrawCommand **)&gfxCursor)++;
                    M2C_FIELD(temp_v1, s32 *, 0) = 0xB5000000;
                    index8 = var_a3 & 0xFF;
                    if (index8 == 0) {
                        u32 attribute;
                        do { attribute = M2C_FIELD(temp_s2_2, u8 *, 0x17); } while (0);
                        M2C_FIELD(temp_v1, s32 *, 4) = (s32) ((((index8 * 4) & 0xFF) << 0x10) | ((u8)attribute | 0x200));
                    } else {
                        M2C_FIELD(temp_v1, s32 *, 4) = (s32) ((((((var_a3 & 0xFF) * 4) | 2) & 0xFF) << 0x10) | (((var_a3 & 0xFF) << 0xA) & 0xFC00) | M2C_FIELD(temp_s2_2, u8 *, 0x17));
                    }
                    var_a3 += 1;
                } while ((u32) (var_a3 & 0xFF) < (u32) (var_s3 & 0xFF));
            }
            var_s6 -= var_s3;
            if ((u32) (var_s6 & 0xFF) >= 0x11U) {
                var_s3 = 0x10;
            } else {
                var_s3 = var_s6;
            }
        } while (var_s3 & 0xFF);
    }
}
