#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { u16 h[2]; } Unal4;
typedef struct { u16 f0; u8 pad[54]; } Slot_800BC218;

extern u8 *D_80096A0C;
extern u8 D_800BC1D8;
extern Slot_800BC218 D_800BC218[];
extern u8 D_800BCFAB;
extern s8 D_800BD09E;
extern u16 D_80247DC8;

void func_80058338(void *);
void func_8022489C_code_80222D60(void *, s16, s16);
s32 func_802252A8_code_80222D60(s32);
void func_8023E1F8_code_8022EED0(void);
void func_8023E448_code_8022EED0(void);

void func_8023ED14_code_8022EED0(void) {
    u8 *p80096A0C_1;
    u8 *p80096A0C_2;
    u8 *p80096A0C_3;
u8 *__repair_phase_p80096A0C;
    
s8 __repair_phase_v;
s32 __repair_phase___repair_phase_v;
    s8 __repair_v_1;
    s32 __repair___repair_v_1_2;
    s32 s0;
    
s32 __repair_phase_s1;
    
    u8 *p;
    u8 * p_c;
    u8 *slot;
    u8 *fab;
    s32 *a2;
    s32 *a3;
    s32 *end;
    
    s8 byteval;
    int temp;

    __repair_v_1 = D_800BCFAB + 1;
    __repair_phase_v = __repair_v_1;
    __repair_v_1 = __repair_phase_v;
    do { if ((s8)__repair_phase_v < D_80096A0C[0x84]) {
        do {
            __repair_phase_s1 = (s8)__repair_v_1;
            func_8022489C_code_80222D60((u8 *)&D_800BC1D8 + __repair_phase_s1 * 56, 0, 0);
            D_800BC218[__repair_phase_s1 - 1].f0 = D_800BC218[__repair_phase_s1].f0;
            p80096A0C_1 = D_80096A0C;
            slot = p80096A0C_1 + __repair_phase_s1 * 0x510;
            a3 = (s32 *)(slot - 0x468);
            a2 = (s32 *)(slot + 0xA8);
            end = (s32 *)(slot + 0x5B8);
            do {
                typedef struct { s32 w[4]; } Copy16;
                *(Copy16 *)a3 = *(Copy16 *)a2;
                a2 += 4;
                a3 += 4;
            } while (a2 != end);
            p80096A0C_2 = D_80096A0C;
            p = p80096A0C_2 + (s8)__repair_v_1 * 5;
            typedef struct { u8 w[4]; s8 b; } Copy5;
            *(Copy5 *)(p + 0x2923) = *(Copy5 *)(p + 0x2928);
            __repair_phase_v = __repair_v_1 + 1;
            __repair_v_1 = __repair_phase_v;
        } while ((s8)__repair_v_1 < D_80096A0C[0x84]);
    } } while (0);
    __repair_v_1 = 0;
    fab = &D_800BCFAB;
    do {
        p80096A0C_3 = D_80096A0C;
        p_c = p80096A0C_3 + (s8)__repair_v_1 * 16;
        if (p_c[0x298A] > *fab) {
            p_c[0x298A] = p_c[0x298A] - 1;
        }
        __repair_phase_v = __repair_v_1 + 1;
        __repair_v_1 = __repair_phase_v;
    } while ((s8)__repair_v_1 < 8);
    __repair_phase_p80096A0C = D_80096A0C;
    __repair_phase_p80096A0C[0x84] = __repair_phase_p80096A0C[0x84] - 1;
    func_80058338(D_80096A0C + (D_80096A0C[0x84] * 0x510 + 0xA8));
    __repair___repair_v_1_2 = D_80096A0C[0x84];
    if (__repair___repair_v_1_2 == 0 || D_800BCFAB == __repair___repair_v_1_2) {
        __repair_phase_v = 0xD;
    } else if ((func_802252A8_code_80222D60(D_800BCFAB) & 0xFF) != 0) {
        func_8023E448_code_8022EED0();
        goto skip;
    } else {
        __repair_phase_v = 0xA;
    }
    D_800BD09E = __repair_phase_v;
skip:
    D_80247DC8 = D_80247DC8 - 1;
    func_8023E1F8_code_8022EED0();
}

