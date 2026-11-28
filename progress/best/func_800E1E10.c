/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_800AD1E4[];

void func_800E1E10(u32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    int arg0_flag;
    volatile u64 scratch[2];
  s32 __repair_entry_temp_t4;
    s32 *temp_a1_2;
    s32 *temp_v1;
    s32 *temp_v1_10;
    s32 *temp_v1_11;
    s32 *temp_v1_12;
    s32 *temp_v1_13;
    s32 *temp_v1_14;
    s32 *temp_v1_15;
    s32 *temp_v1_16;
    s32 *temp_v1_18;
    s32 *temp_v1_19;
    s32 *temp_v1_20;
    s32 *temp_v1_21;
    s32 *temp_v1_22;
    s32 *temp_v1_23;
    s32 *temp_v1_24;
    s32 *temp_v1_25;
    s32 *temp_v1_26;
    s32 *temp_v1_27;
    s32 *temp_v1_28;
    s32 *temp_v1_29;
    s32 *temp_v1_2;
    s32 *temp_v1_30;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 *temp_v1_5;
    s32 *temp_v1_6;
    s32 *temp_v1_7;
    s32 *temp_v1_8;
    s32 *temp_v1_9;
    s32 *var_v1;
    s32 temp_a0;
    
    s32 temp_a1;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_v1_17;
    s32 var_v0;
    u32 temp_a2;
    u32 var_t1;
    u32 var_t2;
    u32 temp;

    { Gfx *gfx = D_800AD1E4[0];
        gDPPipeSync(gfx++);
        gRawWords(gfx++, 0xBA001402, 0);
        gRawWords(gfx++, 0xBA000602, 0);
        gRawWords(gfx++, 0xBA001301, 0);
        gRawWords(gfx++, 0xBA000C02, 0x2000);
        gRawWords(gfx++, 0xB6000000, -1);
        gRawWords(gfx++, 0xB7000000, 4);
        D_800AD1E4[0] = gfx; }
    if (arg6 != 0) {
        var_v1 = D_800AD1E4[0];
        D_800AD1E4[0] = (s32 *) ((s8 *) var_v1 + 8);
        (*(s32 *)((s8 *)var_v1 + 0)) = 0xB900031D;
        var_v0 = 0x504240;
        (*(s32 *)((s8 *)var_v1 + 4)) = var_v0;
    } else {
        var_v1 = D_800AD1E4[0];
        D_800AD1E4[0] = (s32 *) ((s8 *) var_v1 + 8);
        (*(s32 *)((s8 *)var_v1 + 0)) = 0xB900031D;
        var_v0 = 0x0F0A4000;
     (*(s32 *)((s8 *)var_v1 + 4)) = var_v0; }
    
    temp_v1_8 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_8 + 8);
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xFCFFFFFF;
    (*(s32 *)((s8 *)temp_v1_8 + 4)) = 0xFFFCF279;
    temp_v1_9 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_9 + 8);
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xBB000001;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0;
    temp_v1_10 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_10 + 8);
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x8000;
    temp_v1_11 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_11 + 8);
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xFD100000;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = arg5;
    temp_v1_12 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_12 + 8);
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0;
    temp_v1_13 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_13 + 8);
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0x07000000;
    temp_v1_14 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_14 + 8);
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0;
    temp_v1_15 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_15 + 8);
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = 0x073FC000;
    temp_v1_16 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_16 + 8);
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_16 + 4)) = 0;
    var_t2 = 0;
    do { arg0_flag = arg0; } while (0);
    if (arg0_flag != 0) {
        do {
            var_t1 = 0;
            if (arg1 != 0) {
                temp = ((var_t2 + (var_t2 * 3)) & 0xFFF) << 0xC;
                __repair_entry_temp_t4 = temp_t4;temp_t4=0;
                temp_t4 = temp;
                temp_t3 = (((var_t2 + 0x10) * 4) & 0xFFF) << 0xC;
                temp_v1_17 = arg2 + var_t2;
                __repair_rows: {
                    temp_v1_18 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_18 + 8);
                    (*(s32 *)((s8 *)temp_v1_18 + 0)) = ((arg0 - 1) & 0xFFF) | 0xFD480000;
                    (*(s32 *)((s8 *)temp_v1_18 + 4)) = arg4;
                    temp_v1_19 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_19 + 8);
                    (*(s32 *)((s8 *)temp_v1_19 + 0)) = 0xF5480600;
                    (*(s32 *)((s8 *)temp_v1_19 + 4)) = 0x07010040;
                    temp_v1_20 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_20 + 8);
                    (*(s32 *)((s8 *)temp_v1_20 + 0)) = 0xE6000000;
                    (*(s32 *)((s8 *)temp_v1_20 + 4)) = 0;
                    temp_v1_21 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_21 + 8);
                    do { do { temp_a0 = (var_t1 * 4) & 0xFFF; } while (0); } while (0);
                    (*(s32 *)((s8 *)temp_v1_21 + 0)) = __repair_entry_temp_t4 | (temp_a0 | 0xF4000000);
                    temp_a2 = var_t1 + 0x10;
                    temp_a1 = (temp_a2 * 4) & 0xFFF;
                    (*(s32 *)((s8 *)temp_v1_21 + 4)) = (s32) ((temp_t3 | 0x07000000) | temp_a1);
                    temp_v1_22 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_22 + 8);
                    (*(s32 *)((s8 *)temp_v1_22 + 0)) = 0xE7000000;
                    (*(s32 *)((s8 *)temp_v1_22 + 4)) = 0;
                    temp_v1_23 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_23 + 8);
                    (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xF5480600;
                    (*(s32 *)((s8 *)temp_v1_23 + 4)) = 0x10040;
                    temp_v1_24 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_24 + 8);
                    (*(s32 *)((s8 *)temp_v1_24 + 0)) = __repair_entry_temp_t4 | (temp_a0 | 0xF2000000);
                    (*(s32 *)((s8 *)temp_v1_24 + 4)) = (s32) (temp_t3 | temp_a1);
                    temp_a1_2 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_a1_2 + 8);
                    temp_a1 = arg3 + var_t1;
                    (*(s32 *)((s8 *)temp_a1_2 + 0)) = ((((temp_v1_17 + 0x10) * 4) & 0xFFF) << 0xC) | ((((temp_a1 + 0x10) * 4) & 0xFFF) | 0xE4000000);
                    (*(s32 *)((s8 *)temp_a1_2 + 4)) = (s32) ((((temp_v1_17 * 4) & 0xFFF) << 0xC) | ((temp_a1 * 4) & 0xFFF));
                    temp_v1_25 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_25 + 8);
                    (*(s32 *)((s8 *)temp_v1_25 + 0)) = 0xB4000000;
                    (*(s32 *)((s8 *)temp_v1_25 + 4)) = 0;
                    temp_v1_26 = D_800AD1E4[0];
                    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_26 + 8);
                    (*(s32 *)((s8 *)temp_v1_26 + 0)) = 0xB3000000;
                    (*(s32 *)((s8 *)temp_v1_26 + 4)) = 0x04000400;
                    var_t1 = temp_a2;
                }
if (var_t1 < arg1) goto __repair_rows;
            }
            var_t2 += 0x10;
        } while (var_t2 < arg0);
    }
    temp_v1_27 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_27 + 8);
    (*(s32 *)((s8 *)temp_v1_27 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_27 + 4)) = 0;
    temp_v1_28 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_28 + 8);
    (*(s32 *)((s8 *)temp_v1_28 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_28 + 4)) = 0x552078;
    temp_v1_29 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_29 + 8);
    (*(s32 *)((s8 *)temp_v1_29 + 0)) = 0xBA001301;
    (*(s32 *)((s8 *)temp_v1_29 + 4)) = 0x80000;
    temp_v1_30 = D_800AD1E4[0];
    D_800AD1E4[0] = (s32 *) ((s8 *) temp_v1_30 + 8);
    (*(s32 *)((s8 *)temp_v1_30 + 0)) = 0xBA000E02;
    (*(s32 *)((s8 *)temp_v1_30 + 4)) = 0;
}
