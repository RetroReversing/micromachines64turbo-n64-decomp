#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8003E01C(void *, s32, s32, s32);
void func_8004AD48(void *);
void func_8004AD9C(void *);
void func_8004ADC0(void *, void *);
void func_8012DDF0(void *, s32);
extern s32 D_80094198;
extern u16 D_8009419A;
extern u16 D_8009419E;
extern s32 D_800958D0;
extern s32 D_800B2730;
extern u16 D_800B2732;
extern s16 D_800B2740;
extern s16 D_800B2744;
extern s32 D_800B2748;
extern void *D_80132838;
extern u8 D_801D22E0[];

s32 func_8003DA10(void *input, void *result) {
    void *arg0 = input;
    void *arg1 = result;
    s32 temp_s2, temp_s2_2, temp_lo, temp_lo_2, temp_lo_3, temp_lo_4, temp_a3, temp_v0, temp_v0_3;
    s16 temp_v0_2;
    s32 var_s4, temp_out18, temp_out18_2, temp_x, temp_x_2;
    u16 temp_a0_2, temp_a0_4;
    u16 var_v1, temp_a0, temp_a0_3, temp_v1, temp_v1_2;
    void *temp_t0, *var_s0;
#define temp_t0_2 temp_t0
#define temp_out18_2 temp_out18
    u8 *tile_ptr;
    u8 *tile_base = D_801D22E0;
#define D_801D22E0 tile_base
#define temp_s2_2 temp_s2
#define temp_lo_4 temp_lo
#define temp_a0_4 temp_a0_2
#define temp_x_2 temp_x
#define temp_a0_3 temp_a0
#define temp_v1_2 temp_v1

    var_s4 = 0xF4240;
    *(s16 *)((s8 *)arg1 + 0x26) = 1;
    var_s0 = D_80132838;
    if (var_s0 != NULL) {
        do {
            if (*(u16 *)((s8 *)var_s0 + 0xA4) != 0) {
                if (*(s32 *)((s8 *)var_s0 + 8) == 0) {
                    temp_s2 = *(s16 *)((s8 *)var_s0 + 4);
                    if (*(u16 *)((s8 *)var_s0 + 0xA8) != 0) {
                        var_v1 = D_8009419E;
                    } else {
                        var_v1 = D_8009419A;
                    }
                    if ((*(s32 *)((s8 *)arg0 + 8) - var_v1) < temp_s2) { if (temp_s2 < var_s4) {
                        *(s16 *)((s8 *)&D_800B2740 + 0) = *(u16 *)((s8 *)arg0 + 2) - *(u16 *)((s8 *)var_s0 + 0);
                        *(s16 *)((s8 *)&D_800B2740 + 2) = (s16)(*(u16 *)((s8 *)arg0 + 6) - *(u16 *)((s8 *)var_s0 + 2));
                        *(s16 *)((s8 *)&D_800B2740 + 4) = (s16)(*(u16 *)((s8 *)arg0 + 0xA) - (u16)*(s16 *)((s8 *)var_s0 + 4));
                        func_8004AD9C(&D_800958D0);
                        func_8004AD48((s8 *)var_s0 + 0x38);
                        func_8004ADC0(&D_800B2740, &D_800B2730);
                        if ((*(s32 *)((s8 *)&D_800B2730 + 0) >= 0) && (*(s32 *)((s8 *)&D_800B2730 + 4) >= 0)) {
                            temp_a3 = *(s32 *)((s8 *)var_s0 + 0x80);
                            temp_lo = *(s32 *)((s8 *)&D_800B2730 + 0) / temp_a3;
                            temp_lo_2 = *(s32 *)((s8 *)&D_800B2730 + 4) / *(s32 *)((s8 *)var_s0 + 0x84);
                            if ((temp_lo < *(s32 *)((s8 *)var_s0 + 0xC4)) && (temp_lo_2 < *(s32 *)((s8 *)var_s0 + 0xC8))) {
                                temp_v0 = temp_lo_2 + (temp_lo * *(s32 *)((s8 *)var_s0 + 0x7C));
                                temp_out18 = (temp_v0 * 0x14) + *(s32 *)((s8 *)var_s0 + 0x98);
                                temp_t0 = (s8 *)(temp_v0 * 0xA) + *(s32 *)((s8 *)var_s0 + 0x9C);
                                temp_x = temp_lo * temp_a3;
                                temp_a0 = D_800B2732 - temp_x;
                                *(u16 *)((s8 *)&D_800B2748 + 0) = temp_a0;
                                temp_v1 = *(u16 *)((s8 *)&D_800B2730 + 6) - (temp_lo_2 * *(s32 *)((s8 *)var_s0 + 0x84));
                                *(u16 *)((s8 *)&D_800B2748 + 2) = temp_v1;
                                temp_x = ((s32)((s32)(temp_a0 << 0x10) >> 0xD)) / *(s32 *)((s8 *)var_s0 + 0x80);
                                temp_lo_3 = ((s32)((s32)(temp_v1 << 0x10) >> 0xD)) / *(s32 *)((s8 *)var_s0 + 0x84);
                                tile_ptr = (u8 *)((*(u16 *)((s8 *)temp_t0 + 2)) << 6);
                                tile_ptr = (u32)D_801D22E0 + tile_ptr;
                                tile_ptr += (temp_x * 8) + temp_lo_3;
                                temp_a0_2 = *tile_ptr;
                                if ((temp_a0_2 & 0xFFFF) != 8) {
                                    var_s4 = temp_s2;
                                    *(u16 *)((s8 *)arg1 + 4) = D_800B2732;
                                    *(u16 *)((s8 *)arg1 + 6) = *(volatile u16 *)((s8 *)&D_800B2730 + 6);
                                    *(u16 *)((s8 *)arg1 + 0xC) = *(volatile u16 *)((s8 *)&D_800B2748 + 0);
                                    *(u16 *)((s8 *)arg1 + 0xE) = *(volatile u16 *)((s8 *)&D_800B2748 + 2);
                                    *(s32 *)((s8 *)arg1 + 0) = var_s4;
                                    *(void **)((s8 *)arg1 + 0x14) = var_s0;
                                    *(s32 *)((s8 *)arg1 + 0x18) = temp_out18;
                                    *(void **)((s8 *)arg1 + 0x1C) = temp_t0;
                                    *(s16 *)((s8 *)arg1 + 0x26) = temp_a0_2;
                                    if (*(u16 *)((s8 *)var_s0 + 0xA8) != 0) {
                                        func_8003E01C(arg1, temp_lo, temp_lo_2, temp_lo_3);
                                    } else {
                                        *(s16 *)((s8 *)arg1 + 8) = 0;
                                    }
                                }
                            }
                        }
                    } }
                } else {
                    func_8012DDF0(var_s0, *(s32 *)((s8 *)arg0 + 8) + 0x400);
                    *(s16 *)((s8 *)&D_800B2740 + 0) = *(u16 *)((s8 *)arg0 + 2) - *(u16 *)((s8 *)var_s0 + 0);
                    temp_v0_2 = *(u16 *)((s8 *)arg0 + 6) - *(u16 *)((s8 *)var_s0 + 2);
                    *(s16 *)((s8 *)&D_800B2740 + 2) = temp_v0_2;
                    temp_s2_2 = (*(s16 *)((s8 *)var_s0 + 4) + ((s32)(temp_v0_2 * *(s32 *)((s8 *)var_s0 + 0x8C)) / 4096)) - ((s32)(*(s16 *)((s8 *)&D_800B2740 + 0) * *(s32 *)((s8 *)var_s0 + 0x88)) / 4096);
                    if ((*(s32 *)((s8 *)arg0 + 8) - D_80094198) < temp_s2_2) { if (temp_s2_2 < var_s4) {
                        *(s16 *)((s8 *)&D_800B2744 + 0) = temp_s2_2 - (u16)*(s16 *)((s8 *)var_s0 + 4);
                        func_8004AD9C(&D_800958D0);
                        func_8004AD48((s8 *)var_s0 + 0x38);
                        func_8004ADC0((s16 *)((s8 *)&D_800B2744 - 4), &D_800B2730);
                        if ((*(s32 *)((s8 *)&D_800B2730 + 0) >= 0) && (*(s32 *)((s8 *)&D_800B2730 + 4) >= 0)) {
                            temp_a3 = *(s32 *)((s8 *)var_s0 + 0x80);
                            temp_lo_4 = *(s32 *)((s8 *)&D_800B2730 + 0) / temp_a3;
                            temp_lo_2 = *(s32 *)((s8 *)&D_800B2730 + 4) / *(s32 *)((s8 *)var_s0 + 0x84);
                            if ((temp_lo_4 < *(s32 *)((s8 *)var_s0 + 0xC4)) && (temp_lo_2 < *(s32 *)((s8 *)var_s0 + 0xC8))) {
                                temp_v0_3 = temp_lo_2 + (temp_lo_4 * *(s32 *)((s8 *)var_s0 + 0x7C));
                                temp_out18_2 = (temp_v0_3 * 0x14) + *(s32 *)((s8 *)var_s0 + 0x98);
                                temp_t0_2 = (s8 *)(temp_v0_3 * 0xA) + *(s32 *)((s8 *)var_s0 + 0x9C);
                                temp_a0_3 = D_800B2732 - (temp_lo_4 * temp_a3);
                                *(u16 *)((s8 *)&D_800B2748 + 0) = temp_a0_3;
                                temp_v1_2 = *(u16 *)((s8 *)&D_800B2730 + 6) - (temp_lo_2 * *(s32 *)((s8 *)var_s0 + 0x84));
                                *(u16 *)((s8 *)&D_800B2748 + 2) = temp_v1_2;
                                temp_x_2 = (s32)(s16)temp_a0_3 * 8;
                                temp_x_2 /= *(s32 *)((s8 *)var_s0 + 0x80);
                                temp_a3 = ((s32)(s16)temp_v1_2 * 8) / *(s32 *)((s8 *)var_s0 + 0x84);
                                tile_ptr = (u8 *)((*(u16 *)((s8 *)temp_t0_2 + 2)) << 6);
                                tile_ptr = (u32)D_801D22E0 + tile_ptr;
                                tile_ptr += (temp_x_2 * 8) + temp_a3;
                                temp_a0_4 = *tile_ptr;
                                if ((temp_a0_4 & 0xFFFF) != 8) {
                                    var_s4 = temp_s2_2;
                                    *(s32 *)((s8 *)arg1 + 0) = var_s4;
                                    *(u16 *)((s8 *)arg1 + 4) = D_800B2732;
                                    *(u16 *)((s8 *)arg1 + 6) = *(u16 *)((s8 *)&D_800B2730 + 6);
                                    *(s16 *)((s8 *)arg1 + 8) = 0;
                                    *(u16 *)((s8 *)arg1 + 0xC) = *(u16 *)((s8 *)&D_800B2748 + 0);
                                    *(u16 *)((s8 *)arg1 + 0xE) = *(u16 *)((s8 *)&D_800B2748 + 2);
                                    *(void **)((s8 *)arg1 + 0x14) = var_s0;
                                    *(s32 *)((s8 *)arg1 + 0x18) = temp_out18_2;
                                    *(void **)((s8 *)arg1 + 0x1C) = temp_t0_2;
                                    *(s16 *)((s8 *)arg1 + 0x26) = temp_a0_4;
                                }
                            }
                        }
                    } }
                }
            }
            var_s0 = *(void **)((s8 *)var_s0 + 0xC0);
        } while (var_s0 != NULL);
    }
    if (*(void **)((s8 *)arg1 + 0x14) == NULL) {
        *(void **)((s8 *)arg1 + 0x14) = NULL;
    }
    return *(s32 *)((s8 *)arg1 + 0);
}

