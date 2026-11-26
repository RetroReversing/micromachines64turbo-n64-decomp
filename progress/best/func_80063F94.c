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

s32 func_800617F0(s32 *, s32, s32, s32, s32); /* extern */
s32 func_800637B0(s32, s32, s32);           /* extern */
extern s32 D_2059390;
extern s32 D_20594B0;
extern s32 D_2059D10;
extern s32 D_2059D90;
extern u8 D_8009328E;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
extern Gfx *D_800AD1E4;

void func_80063F94(s32 arg0, u8 arg1, s32 arg2, u8 arg3) {
    s32 unksp36;
    
    
    u16 sp2E;
    s32 sp34;
    s32 temp_s0;
s32 __repair_phase_temp_s0;
    
    
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_20;
    void *temp_v1_22;
    void *temp_v1_23;
    void *temp_v1_24;
    void *temp_v1_25;
    void *temp_v1_26;
    void *temp_v1_27;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    do { __repair_phase_temp_s0 = (arg2 & 0xFF) * 0xE; } while (0);
    sp34 = __repair_phase_temp_s0 + 0x19;
    sp2E = unksp36;
    temp_v1 = D_800AD1E4;
    D_800AD1E4 = temp_v1 + 8;
    (*(s32 *)((s8 *)temp_v1 + 0)) = 0xFD100000;
    (*(s32 **)((s8 *)temp_v1 + 4)) = &D_20594B0;
    temp_v1_2 = D_800AD1E4;
    { void *__fence_temp_v1_2; do { { void *__fence_temp_v1_2; do { __fence_temp_v1_2 = temp_v1_2; } while (0); __fence_temp_v1_2 = __fence_temp_v1_2; } } while (0); D_800AD1E4 = __fence_temp_v1_2 + 8; }
    (*(s32 *)((s8 *)temp_v1_2 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v1_2 + 4)) = 0;
    temp_v1_3 = D_800AD1E4;
    D_800AD1E4 = temp_v1_3 + 8;
    (*(s32 *)((s8 *)temp_v1_3 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v1_3 + 4)) = 0x07000000;
    temp_v1_4 = D_800AD1E4;
    D_800AD1E4 = temp_v1_4 + 8;
    (*(s32 *)((s8 *)temp_v1_4 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v1_4 + 4)) = 0;
    temp_v1_5 = D_800AD1E4;
    D_800AD1E4 = temp_v1_5 + 8;
    (*(s32 *)((s8 *)temp_v1_5 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v1_5 + 4)) = 0x0703C000;
    temp_v1_6 = D_800AD1E4;
    D_800AD1E4 = temp_v1_6 + 8;
    (*(s32 *)((s8 *)temp_v1_6 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_6 + 4)) = 0;
    func_800617F0(&D_2059390, 0x20, __repair_phase_temp_s0 + 0x24, 0x20, 0x12);
    func_800637B0(0x26, __repair_phase_temp_s0 + 0x29, arg0 & 0xFF);
    temp_v1_7 = D_800AD1E4;
    D_800AD1E4 = temp_v1_7 + 8;
    (*(s32 *)((s8 *)temp_v1_7 + 0)) = 0xFD100000;
    (*(s32 **)((s8 *)temp_v1_7 + 4)) = &D_2059D90;
    temp_v0 = D_800AD1E4;
    D_800AD1E4 = temp_v0 + 8;
    (*(s32 *)((s8 *)temp_v0 + 0)) = 0xE8000000;
    (*(s32 *)((s8 *)temp_v0 + 4)) = 0;
    temp_v0_2 = D_800AD1E4;
    D_800AD1E4 = temp_v0_2 + 8;
    (*(s32 *)((s8 *)temp_v0_2 + 0)) = 0xF5000100;
    (*(s32 *)((s8 *)temp_v0_2 + 4)) = 0x07000000;
    temp_v0_3 = D_800AD1E4;
    D_800AD1E4 = temp_v0_3 + 8;
    (*(s32 *)((s8 *)temp_v0_3 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_3 + 4)) = 0;
    temp_v0_4 = D_800AD1E4;
    D_800AD1E4 = temp_v0_4 + 8;
    (*(s32 *)((s8 *)temp_v0_4 + 0)) = 0xF0000000;
    (*(s32 *)((s8 *)temp_v0_4 + 4)) = 0x0703C000;
    temp_v0_5 = D_800AD1E4;
    D_800AD1E4 = temp_v0_5 + 8;
    (*(s32 *)((s8 *)temp_v0_5 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_5 + 4)) = 0;
    temp_v1_8 = D_800AD1E4;
    D_800AD1E4 = temp_v1_8 + 8;
    (*(s32 *)((s8 *)temp_v1_8 + 0)) = 0xFD500000;
    (*(s32 **)((s8 *)temp_v1_8 + 4)) = &D_2059D10;
    temp_v1_9 = D_800AD1E4;
    D_800AD1E4 = temp_v1_9 + 8;
    (*(s32 *)((s8 *)temp_v1_9 + 0)) = 0xF5500000;
    (*(s32 *)((s8 *)temp_v1_9 + 4)) = 0x07080200;
    temp_v0_6 = D_800AD1E4;
    D_800AD1E4 = temp_v0_6 + 8;
    (*(s32 *)((s8 *)temp_v0_6 + 0)) = 0xE6000000;
    (*(s32 *)((s8 *)temp_v0_6 + 4)) = 0;
    temp_v1_10 = D_800AD1E4;
    D_800AD1E4 = temp_v1_10 + 8;
    (*(s32 *)((s8 *)temp_v1_10 + 0)) = 0xF3000000;
    (*(s32 *)((s8 *)temp_v1_10 + 4)) = 0x0703F800;
    temp_v0_7 = D_800AD1E4;
    D_800AD1E4 = temp_v0_7 + 8;
    (*(s32 *)((s8 *)temp_v0_7 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_7 + 4)) = 0;
    temp_v1_11 = D_800AD1E4;
    D_800AD1E4 = temp_v1_11 + 8;
    (*(s32 *)((s8 *)temp_v1_11 + 0)) = 0xF5400200;
    (*(s32 *)((s8 *)temp_v1_11 + 4)) = 0x80200;
    temp_v1_12 = D_800AD1E4;
    D_800AD1E4 = temp_v1_12 + 8;
    (*(s32 *)((s8 *)temp_v1_12 + 0)) = 0xF2000000;
    (*(s32 *)((s8 *)temp_v1_12 + 4)) = 0x3C03C;
    temp_v1_13 = D_800AD1E4;
    D_800AD1E4 = temp_v1_13 + 8;
    (*(s32 *)((s8 *)temp_v1_13 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_v1_13 + 4)) = 0x8FF;
    temp_v0_8 = D_800AD1E4;
    D_800AD1E4 = temp_v0_8 + 8;
    (*(s32 *)((s8 *)temp_v0_8 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_8 + 4)) = 0;
    temp_v1_14 = D_800AD1E4;
    D_800AD1E4 = temp_v1_14 + 8;
    (*(s32 *)((s8 *)temp_v1_14 + 0)) = (s32) ((((sp34 + 0x10) * 4) & 0xFFF) | 0xE4000000 | 0x10C000);
    (*(s32 *)((s8 *)temp_v1_14 + 4)) = 0xCC0C4;
    temp_v1_15 = D_800AD1E4;
    D_800AD1E4 = temp_v1_15 + 8;
    (*(s32 *)((s8 *)temp_v1_15 + 0)) = 0xB4000000;
    (*(s32 *)((s8 *)temp_v1_15 + 4)) = 0;
    temp_v1_16 = D_800AD1E4;
    D_800AD1E4 = temp_v1_16 + 8;
    (*(s32 *)((s8 *)temp_v1_16 + 0)) = 0xB3000000;
    (*(s32 *)((s8 *)temp_v1_16 + 4)) = 0x04000000;
    temp_v0_9 = D_800AD1E4;
    D_800AD1E4 = temp_v0_9 + 8;
    (*(s32 *)((s8 *)temp_v0_9 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_9 + 4)) = 0;
    temp_v1_17 = D_800AD1E4;
    D_800AD1E4 = temp_v1_17 + 8;
    (*(s32 *)((s8 *)temp_v1_17 + 0)) = 0xFCFFFFFF;
    (*(s32 *)((s8 *)temp_v1_17 + 4)) = 0xFFFDF6FB;
    temp_v1_18 = D_800AD1E4;
    D_800AD1E4 = temp_v1_18 + 8;
    (*(s32 *)((s8 *)temp_v1_18 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_v1_18 + 4)) = 0xEBEBEBFF;
    if (D_8009328E == 0) {
        { Gfx *gfx = D_800AD1E4;
            gDPPipeSync(gfx++);
            D_800AD1E4 = gfx; }
        temp_s0 = 0;
        if (arg3 == 0) {
            gRawWords(D_800AD1E4++, (((sp34 + 0xB) * 4) & 0xFFF) | 0xE4000000 | 0xDC000, (((sp34 - (arg1 - 0xB)) * 4) & 0xFFF) | 0xD4000);
            gRawWords(D_800AD1E4++, 0xB4000000, 0);
            gRawWords(D_800AD1E4++, 0xB3000000, 0x04000400);
        } else if (arg1 != 0) {
            do {
                temp_a0 = D_800AD1E4;
                D_800AD1E4 = temp_a0 + 8;
                sp34 = (temp_s0 & 0xFF) * 4;
                (*(s32 *)((s8 *)temp_a0 + 0)) = (s32) ((0x37 << 0xE) | (((((s16) sp2E - (sp34 - 0xB)) * 4) & 0xFFF) | 0xE4000000));
                (*(s32 *)((s8 *)temp_a0 + 4)) = (s32) ((0x35 << 0xE) | ((((s16) sp2E - (sp34 - 8)) * 4) & 0xFFF));
                temp_v1_22 = D_800AD1E4;
                D_800AD1E4 = temp_v1_22 + 8;
                (*(s32 *)((s8 *)temp_v1_22 + 0)) = 0xB4000000;
                (*(s32 *)((s8 *)temp_v1_22 + 4)) = 0;
                temp_v1_23 = D_800AD1E4;
                D_800AD1E4 = temp_v1_23 + 8;
                (*(s32 *)((s8 *)temp_v1_23 + 0)) = 0xB3000000;
                temp_s0 += 1;
                (*(s32 *)((s8 *)temp_v1_23 + 4)) = 0x04000400;
            } while ((u32) (temp_s0 & 0xFF) < arg1);
        }
    }
    temp_v1_24 = D_800AD1E4;
    D_800AD1E4 = temp_v1_24 + 8;
    (*(s32 *)((s8 *)temp_v1_24 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v1_24 + 4)) = 0;
    temp_v1_25 = D_800AD1E4;
    D_800AD1E4 = temp_v1_25 + 8;
    (*(s32 *)((s8 *)temp_v1_25 + 0)) = 0xFCFFB3FF;
    (*(s32 *)((s8 *)temp_v1_25 + 4)) = 0xFF64FE7F;
    temp_v1_26 = D_800AD1E4;
    D_800AD1E4 = temp_v1_26 + 8;
    (*(s32 *)((s8 *)temp_v1_26 + 0)) = 0xFA000000;
    (*(s32 *)((s8 *)temp_v1_26 + 4)) = -1;
    temp_v1_27 = D_800AD1E4;
    D_800AD1E4 = temp_v1_27 + 8;
    (*(s32 *)((s8 *)temp_v1_27 + 0)) = 0xB900031D;
    (*(s32 *)((s8 *)temp_v1_27 + 4)) = 0x504240;
    temp_v0_12 = D_800AD1E4;
    D_800AD1E4 = temp_v0_12 + 8;
    (*(s32 *)((s8 *)temp_v0_12 + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)temp_v0_12 + 4)) = 0;
}
