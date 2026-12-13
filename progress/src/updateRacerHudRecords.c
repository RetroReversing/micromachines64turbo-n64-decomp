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

void emitCirclePoly(s32, s32, s32, s32, u8 *, s32, u8, s32); /* matched callee */
s16 emitPolyEdge(u16 *, u16 *, u8, s16, u8, s32); /* matched callee */
void setHudRecordColor(s32, s32); /* matched callee */
void func_800603A8(s16, s16, s16, u8); /* matched callee */
s32 insertDrawListEntryType3(void); /* matched callee */
u32 lcgRandomMod(u32); /* matched callee */
void retirePolyRecord(s16); /* matched callee */
void setPolyVertex(s16, s16, s32, s16, u8); /* matched callee */
extern u16 D_80097410;
extern u16 D_800BD128;
extern u8 D_800BD131;
extern u8 D_800BD132;
extern u8 D_800BD133;
extern u8 D_800BD134;
extern u8 D_800BD135;
extern u8 D_800BD136;
extern s16 D_800BD13A;
extern u8 D_800BD13C;
extern s16 D_800BD13E;
extern u8 D_800BD140;
extern u8 D_800BD144;
extern u8 D_800BD145;
extern u8 D_800BD146;
extern u8 D_800BD14F;
extern u8 D_800BD290;
extern M2C_UNK D_80208230;
extern u8 D_80208241;
extern s16 D_80208276;
extern s16 D_802082C4;
extern u16 D_80208308;
extern M2C_UNK D_80208374;
extern u8 D_802083D3;
extern u8 hudRecords;
extern s32 gRaceHudPage;
extern s32 gRaceObjectCount;
extern u8 racerLabelSlots;
extern s16 racerPolyState;
extern s16 racerRecords;
extern s16 racerTrackX;
extern s16 racerTrackY;

/* Big-endian high word of the signed reciprocal product for division by 250. */
typedef union {
    s64 product;
    struct {
        s32 high;
        u32 low;
    } words;
} ScoreProduct;

/* Per-racer HUD pass over the race objects: refreshes each racer's HUD record, label and circle/edge polys, and retires finished ones. */ void updateRacerHudRecords(void) {
    u16 position[3];
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_v0;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_9;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_4;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_v0_10;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v1;
    u8 var_v1_3;
    u8 var_v1_4;
    u32 first_circle_index;
    u8 *temp_s1_3;
    u8 *temp_s1_5;
    u8 *hud_base;
    u16 *coordinate_base;
    u32 secondary_countdown;
    s32 secondary_index;
    u32 first_mode_difference;
    u32 second_mode_difference;
    s32 second_quotient;
    ScoreProduct second_product;
    ScoreProduct first_product;
    s32 first_quotient;
    s32 circle_shape;
    s32 circle_x;
    s32 circle_y;
    s32 circle_z;
    s32 active;
    s32 circle_size;
    u32 remove_circle;
    u32 racer_disabled;
    u32 draw_pending_circle;
    u32 circle_allowed;
    u32 has_pending_circle;

    var_s3 = 0;
    if (gRaceObjectCount > 0) {
        hud_base = &hudRecords;
        coordinate_base = &D_800BD128;
        active = 1;
        circle_size = 4;
loop_body:
            temp_a0 = (var_s3 & 0xFF) * 0x2C;
            if (*((u8 *)((s8 *)&D_800BD136 + temp_a0)) != 0) {
                u32 record = (u32)temp_a0 + (u32)hud_base;
                M2C_FIELD(record, s8 *, 6) = (s8) (*((u8 *)((s8 *)&D_800BD136 + temp_a0)) - 1);
                var_s2 = 1;
            } else {
                var_s2 = 1;
                if ((u32) (gRaceHudPage - 0x10) >= 2U) {
                    temp_v0 = *((s16 *)((s8 *)&D_802082C4 + ((var_s3 & 0xFF) * 0x270)));
                    if (((temp_v0 == 6) | (temp_v0 == 0xA)) == 0)
                        goto clear_mode_eligibility;
                }
            }
apply_racer_mode:
            if (*((u16 *)((s8 *)&D_80208308 + ((var_s3 & 0xFF) * 0x270))) == 9) {
                var_s2 = 1;
            }
            temp_a0_2 = var_s3 & 0xFF;
            temp_v1 = temp_a0_2 * 0x270;
            coordinate_base[0] = *((s16 *)((s8 *)&racerRecords + temp_v1));
            coordinate_base[1] = (u16) *((s16 *)((s8 *)&racerTrackX + temp_v1));
            coordinate_base[2] = (s16) (*((s16 *)((s8 *)&racerTrackY + temp_v1)) - 0xA);
            temp_a0_3 = temp_a0_2 * 0x2C;
            *((u8 *)((s8 *)&D_800BD144 + temp_a0_3)) = 0;
            if (*((u8 *)((s8 *)&D_80208241 + temp_v1)) == 0) {
                *((u8 *)((s8 *)&hudRecords + temp_a0_3)) = 0;
                var_s2 = 1;
                goto block_40;
            }
            temp_s0 = var_s3 & 0xFF;
            temp_s1 = temp_s0 * 0x270;
            temp_v1_2 = *((M2C_UNK *)((s8 *)&D_80208374 + temp_s1));
            first_mode_difference = (u32)temp_v1_2 ^ (u32)active;
            if ((first_mode_difference == 0U) && (D_800BD290 == 0) && (*((u8 *)((s8 *)&racerLabelSlots + temp_s1)) == temp_v1_2) && (*((M2C_UNK *)((s8 *)&D_80208230 + temp_s1)) > 0)) {
                setHudRecordColor(temp_s0, 2);
                *((s16 *)((s8 *)&D_800BD13E + (temp_s0 * 0x2C))) = 0x1C;
                temp_v1_2 = *((s32 *)((s8 *)&D_80208230 + temp_s1));
                first_product.product = (s64)temp_v1_2 * 274877907LL;
                first_quotient = first_product.words.high >> 4;
                temp_v1_2 >>= 31;
                temp_s0_2 = (s16)(first_quotient - temp_v1_2 + 0xA);
                temp_s0_3 = temp_s0_2 & ((s32) ~temp_s0_2 >> 0x1F);
                if (lcgRandomMod(0x22U) < (u32) temp_s0_3) {
                    emitPolyEdge(&D_800BD128, &D_80097410, 7U, 0x14, 9U, 0U);
                }
            }
            temp_s0_4 = var_s3 & 0xFF;
            temp_s1_2 = temp_s0_4 * 0x270;
            temp_a0_4 = *((M2C_UNK *)((s8 *)&D_80208374 + temp_s1_2));
            second_mode_difference = (u32)temp_a0_4 ^ (u32)active;
            if (second_mode_difference != 0U)
                goto project_fallback_index;
            if (D_800BD290 != 3)
                goto project_fallback_index;
            if (*((u8 *)((s8 *)&racerLabelSlots + temp_s1_2)) != temp_a0_4)
                goto project_fallback_index;
            if ((*((M2C_UNK *)((s8 *)&D_80208230 + temp_s1_2)) > 0) && (setHudRecordColor(temp_s0_4, 4), *((s16 *)((s8 *)&D_800BD13E + (temp_s0_4 * 0x2C))) = 0x1C, temp_v1_2 = *((s32 *)((s8 *)&D_80208230 + temp_s1_2)), second_product.product = (s64)temp_v1_2 * 274877907LL, second_quotient = second_product.words.high >> 4, temp_v1_2 >>= 31, second_quotient = second_quotient - temp_v1_2 + 0xA, second_quotient &= ((s32) ~(s16)second_quotient >> 0x1F), ((lcgRandomMod(0x22U) < (u32)(s16)second_quotient) != 0))) {
                emitPolyEdge(&D_800BD128, &D_80097410, 0xCU, 0x14, 9U, 0U);
                var_v1 = var_s3 & 0xFF;
            }
            goto block_40;
project_fallback_index:
            var_s0 = var_s3 & 0xFF;
block_29:
            if (*((M2C_UNK *)((s8 *)&D_80208374 + (var_s0 * 0x270))) == 2) {
                if (D_800BD290 == 0) {
                    setHudRecordColor(var_s0, 3);
                    var_v0_2 = var_s0 * 0x2C;
                    var_v1_2 = 0x19;
                } else {
                    temp_v1_3 = (var_s3 & 0xFF) * 0x2C;
                    if (*((s16 *)((s8 *)&D_800BD13E + temp_v1_3)) <= 0) {
                        *((u8 *)((s8 *)&hudRecords + temp_v1_3)) = 0;
                    }
                    temp_s0_6 = var_s3 & 0xFF;
                    setHudRecordColor(temp_s0_6, 4);
                    var_v0_2 = temp_s0_6 * 0x2C;
                    var_v1_2 = 0xA;
                }
                goto block_39;
            }
            temp_s0_5 = var_s3 & 0xFF;
            if (*((M2C_UNK *)((s8 *)&D_80208374 + (temp_s0_5 * 0x270))) == 3) {
                setHudRecordColor(temp_s0_5, 1);
                var_v0_2 = temp_s0_5 * 0x2C;
                var_v1_2 = 0x1C;
block_39:
                *((s16 *)((s8 *)&D_800BD13E + var_v0_2)) = var_v1_2;
                goto block_40;
            }
block_40:
            var_v1 = var_s3 & 0xFF;
            temp_a0_5 = var_v1 * 0x2C;
            {
                s16 temp_v0_2;
                temp_v0_2 = *((s16 *)((s8 *)&racerPolyState + temp_a0_5));
                if (temp_v0_2 > 0) {
                    if (*((u16 *)((s8 *)&D_80208308 + (var_v1 * 0x270))) != 2) {
                        u32 record_address = (u32)temp_a0_5 + (u32)hud_base;
                        M2C_FIELD(record_address, s16 *, 8) = (s16) (temp_v0_2 - 1);
                    }
                    temp_v1_4 = var_s3 & 0xFF;
                    temp_v0_3 = temp_v1_4 * 0x270;
                    setPolyVertex(*((s16 *)((s8 *)&racerRecords + temp_v0_3)), *((s16 *)((s8 *)&racerTrackX + temp_v0_3)), (s32) *((s16 *)((s8 *)&racerTrackY + temp_v0_3)), *((s16 *)((s8 *)&D_800BD13A + (temp_v1_4 * 0x2C))), (u8) (s32) *((u8 *)((s8 *)&D_800BD13C + (temp_v1_4 * 0x2C))));
                    var_s2 = 1;
                }
            }
            temp_a0_6 = (var_s3 & 0xFF) * 0x2C;
            if (*((s16 *)((s8 *)&racerPolyState + temp_a0_6)) == 0x32) {
                retirePolyRecord(*((s16 *)((s8 *)&D_800BD13A + temp_a0_6)));
            }
            var_v1_3 = var_s3 & 0xFF;
            if (*((u8 *)((s8 *)&D_800BD144 + (var_v1_3 * 0x2C))) == active) {
                temp_v0_5 = var_v1_3 * 0x270;
                func_800603A8(*((s16 *)((s8 *)&racerRecords + temp_v0_5)), *((s16 *)((s8 *)&racerTrackX + temp_v0_5)), *((s16 *)((s8 *)&racerTrackY + temp_v0_5)), 0U);
            }
            var_v0_3 = var_s3 & 0xFF;
            if (*((u8 *)((s8 *)&D_800BD145 + (var_v0_3 * 0x2C))) == active) {
                var_s2 = 1;
            }
            temp_s0_9 = (var_s3 & 0xFF) * 0x2C;
            has_pending_circle = *((s16 *)((s8 *)&D_800BD13E + temp_s0_9)) > 0;
            circle_allowed = (u32)var_s2 ^ 1U;
            draw_pending_circle = has_pending_circle & circle_allowed;
            if (draw_pending_circle != 0U) {
                *((u8 *)((s8 *)&D_800BD134 + temp_s0_9)) = 0;
                {
                    u32 record_address = (u32)temp_s0_9 + (u32)hud_base;
                    M2C_FIELD(record_address, s16 *, 0xE) = (s16) (*((s16 *)((s8 *)&D_800BD13E + temp_s0_9)) - 1);
                }
                if (*((u8 *)((s8 *)&hudRecords + temp_s0_9)) == 0) {
                    *((u8 *)((s8 *)&D_800BD131 + temp_s0_9)) = insertDrawListEntryType3();
                    *((u8 *)((s8 *)&D_800BD132 + temp_s0_9)) = insertDrawListEntryType3();
                    *((u8 *)((s8 *)&D_800BD133 + temp_s0_9)) = 0;
                    *((u8 *)((s8 *)&hudRecords + temp_s0_9)) = active;
                    *((u8 *)((s8 *)&D_800BD134 + temp_s0_9)) = 0;
                }
                var_v1_4 = var_s3 & 0xFF;
                first_circle_index = (u32)var_v1_4;
                temp_s2 = first_circle_index * 0x2CU;
                if (*((u8 *)((s8 *)&D_800BD133 + temp_s2)) != 0) goto first_circle_decrement;
                temp_s0_10 = first_circle_index * 0x270;
                circle_shape = (s32) *((s16 *)((s8 *)&D_80208276 + temp_s0_10));
                circle_x = (s32) *((s16 *)((s8 *)&racerRecords + temp_s0_10));
                circle_y = (s32) *((s16 *)((s8 *)&racerTrackX + temp_s0_10));
                circle_z = (s32) *((s16 *)((s8 *)&racerTrackY + temp_s0_10));
                temp_s1_3 = temp_s2 + &D_800BD140;
                emitCirclePoly(circle_shape, circle_x, circle_y, circle_z, temp_s1_3, circle_size, (u8) (s32) *((u8 *)((s8 *)&D_800BD131 + temp_s2)), 0U);
                emitCirclePoly((s32) *((s16 *)((s8 *)&D_80208276 + temp_s0_10)), (s32) *((s16 *)((s8 *)&racerRecords + temp_s0_10)), (s32) *((s16 *)((s8 *)&racerTrackX + temp_s0_10)), (s32) *((s16 *)((s8 *)&racerTrackY + temp_s0_10)), temp_s1_3, circle_size, (u8) (s32) *((u8 *)((s8 *)&D_800BD132 + temp_s2)), active);
                *((u8 *)((s8 *)&D_800BD133 + temp_s2)) = active;
                goto first_circle_done;
first_circle_decrement:
                temp_v0_6 = (var_s3 & 0xFF) * 0x2C;
                {
                    u32 record_address = (u32)temp_v0_6 + (u32)hud_base;
                    M2C_FIELD(record_address, s8 *, 3) = (s8) (*((u8 *)((s8 *)&D_800BD133 + temp_v0_6)) - 1);
                }
first_circle_done:
                var_v0_4 = var_s3 & 0xFF;
                temp_v1_5 = var_v0_4 * 0x2C;
                if (*((s16 *)((s8 *)&D_800BD13E + temp_v1_5)) == 0) {
                    *((u8 *)((s8 *)&hudRecords + temp_v1_5)) = 0;
                }
            } else {
                temp_v1_6 = var_s3 & 0xFF;
                racer_disabled = *((u8 *)((s8 *)&D_802083D3 + (temp_v1_6 * 0x270))) == 0;
                remove_circle = (u32)var_s2 | racer_disabled;
                if (remove_circle != 0U) {
                    temp_v0_7 = temp_v1_6 * 0x2C;
                    *((u8 *)((s8 *)&D_800BD134 + temp_v0_7)) = 0;
                    *((u8 *)((s8 *)&hudRecords + temp_v0_7)) = 0;
                    *((u8 *)((s8 *)&D_800BD135 + temp_v0_7)) = 0;
                } else {
                    temp_s0_11 = var_s3 & 0xFF;
                    setHudRecordColor(temp_s0_11, 0);
                    temp_s1_4 = temp_s0_11 * 0x2C;
                    secondary_countdown = *((u8 *)((s8 *)&D_800BD135 + temp_s1_4));
                    if (secondary_countdown != 0)
                        goto decrement_secondary_hud;
                    {
                        temp_v0_8 = temp_s0_11 * 0x270;
                        position[0] = *((s16 *)((s8 *)&racerRecords + temp_v0_8));
                        position[1] = *((s16 *)((s8 *)&racerTrackX + temp_v0_8));
                        position[2] = *((s16 *)((s8 *)&racerTrackY + temp_v0_8)) - 0xC;
                        emitPolyEdge(position, &D_80097410, 9U, 0x2D, 0xBU, active);
                        *((u8 *)((s8 *)&D_800BD135 + temp_s1_4)) = lcgRandomMod(4U) + 3;
                        goto observe_secondary_hud;
                    }
decrement_secondary_hud:
                    {
                        secondary_index = var_s3 & 0xFF;
                        temp_v0_9 = secondary_index * 0x2C;
                        {
                            u32 record_address = (u32)temp_v0_9 + (u32)hud_base;
                            M2C_FIELD(record_address, s8 *, 5) = (s8) (*((u8 *)((s8 *)&D_800BD135 + temp_v0_9)) - 1);
                        }
                    }
observe_secondary_hud:
                    var_v0_6 = var_s3 & 0xFF;
                    temp_s0_12 = var_v0_6 * 0x2C;
                    if (*((u8 *)((s8 *)&hudRecords + temp_s0_12)) == 0) {
                        {
                            u32 record_address = (u32)temp_s0_12 + (u32)hud_base;
                            M2C_FIELD(record_address, s8 *, 4) = (s8) (*((u8 *)((s8 *)&D_800BD134 + temp_s0_12)) + 1);
                        }
                        if (*((u8 *)((s8 *)&D_800BD134 + temp_s0_12)) == 0x1E) {
                            *((u8 *)((s8 *)&D_800BD131 + temp_s0_12)) = insertDrawListEntryType3();
                            *((u8 *)((s8 *)&D_800BD132 + temp_s0_12)) = insertDrawListEntryType3();
                            *((u8 *)((s8 *)&D_800BD133 + temp_s0_12)) = 0;
                            *((u8 *)((s8 *)&hudRecords + temp_s0_12)) = active;
                            *((u8 *)((s8 *)&D_800BD134 + temp_s0_12)) = 0;
                        }
                    } else {
                        temp_v1_7 = var_s3 & 0xFF;
                        temp_s2_2 = temp_v1_7 * 0x2C;
                        if (*((u8 *)((s8 *)&D_800BD133 + temp_s2_2)) != 0) goto second_circle_decrement;
                        temp_s0_13 = temp_v1_7 * 0x270;
                        circle_shape = (s32) *((s16 *)((s8 *)&D_80208276 + temp_s0_13));
                        circle_x = (s32) *((s16 *)((s8 *)&racerRecords + temp_s0_13));
                        circle_y = (s32) *((s16 *)((s8 *)&racerTrackX + temp_s0_13));
                        circle_z = (s32) *((s16 *)((s8 *)&racerTrackY + temp_s0_13));
                        temp_s1_5 = temp_s2_2 + &D_800BD140;
                        emitCirclePoly(circle_shape, circle_x, circle_y, circle_z, temp_s1_5, circle_size, (u8) (s32) *((u8 *)((s8 *)&D_800BD131 + temp_s2_2)), 0U);
                        emitCirclePoly((s32) *((s16 *)((s8 *)&D_80208276 + temp_s0_13)), (s32) *((s16 *)((s8 *)&racerRecords + temp_s0_13)), (s32) *((s16 *)((s8 *)&racerTrackX + temp_s0_13)), (s32) *((s16 *)((s8 *)&racerTrackY + temp_s0_13)), temp_s1_5, circle_size, (u8) (s32) *((u8 *)((s8 *)&D_800BD132 + temp_s2_2)), active);
                        *((u8 *)((s8 *)&D_800BD133 + temp_s2_2)) = active;
                        goto block_74;
second_circle_decrement:
                        temp_v0_10 = (var_s3 & 0xFF) * 0x2C;
                        {
                            u32 record_address = (u32)temp_v0_10 + (u32)hud_base;
                            M2C_FIELD(record_address, s8 *, 3) = (s8) (*((u8 *)((s8 *)&D_800BD133 + temp_v0_10)) - 1);
                        }
                    }
                }
            }
block_74:
            temp_a0_7 = (var_s3 & 0xFF) * 0x2C;
            if (*((u8 *)((s8 *)&D_800BD146 + temp_a0_7)) == active) {
                {
                    u32 record_address = (u32)temp_a0_7 + (u32)hud_base;
                    M2C_FIELD(record_address, s8 *, 0x1F) = (s8) (*((u8 *)((s8 *)&D_800BD14F + temp_a0_7)) + 1);
                }
                if ((u8) *((u8 *)((s8 *)&D_800BD14F + temp_a0_7)) >= 0x10U) {
                    *((u8 *)((s8 *)&D_800BD14F + temp_a0_7)) = 0;
                }
            }
            var_s3 += 1;
            if (gRaceObjectCount > (var_s3 & 0xFF)) {
                goto loop_body;
            }
    }
    return;
clear_mode_eligibility:
    var_s2 = 0;
    goto apply_racer_mode;
}
