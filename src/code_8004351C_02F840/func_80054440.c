#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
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

s32 func_8003E7D8();
s32 func_8003EE04();
s32 func_8004817C();
s32 func_800CFA70();
extern s32 D_80093274;
extern char D_8009416C[];
extern char D_8009417C[];
extern s32 D_800AD1A8;
extern s32 D_800B28B4;
extern s8 D_80100669;
extern s8 D_8010066A;
extern char D_802081A8[];
typedef struct { u16 f0; u8 pad[622]; } Slot_802082E6;
extern Slot_802082E6 D_802082E6[];
typedef struct { s16 f0; s16 f2; u8 pad[12]; } CfaArgs;
typedef struct { s32 a; s32 b; s32 *c; } Copy12;

void func_80054440(void) {
    CfaArgs sp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    u8 var_s5;
    void *temp_s0;
    void *temp_v0;
    char *temp;
    s32 *__rise;
    s32 *volatile *pp;
    s32 __repair_store_0;
    s32 __repair_store_1;

    var_s5 = 1;
    func_800CFA70(&sp.f0, &sp.f2, 0);
    D_800B28B4 += 1;
    var_s4 = -1;
    var_s2 = 0;
    for (var_s1 = 0; var_s1 < D_80093274; var_s1++) {
        temp_s0 = (((((var_s1 * 4) + var_s1) * 8) - var_s1) * 0x10) + D_802081A8;
        var_s2 += (*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0;
    }
    var_s3 = 0;
    var_s1 = 0;
    if (D_80093274 > 0) {
        do {
            temp_s0 = ((((var_s1 * 4 + var_s1) * 8) - var_s1) * 0x10) + D_802081A8;
            if ((*(u8 *)((s8 *)temp_s0 + 0x12E)) == 0) {
                func_8003EE04(temp_s0, (sp.f0 * 0x270) + (D_802081A8 + 0x148), *(s16 *)(((((s32)(var_s3 + D_800B28B4) % var_s2) & 7) * 2) + D_8009416C), *(s16 *)(D_8009417C + ((((s32)(var_s3 + D_800B28B4) % var_s2) & 7) * 2)));
                func_8004817C(temp_s0);
                if (var_s4 == -1) {
                    var_s4 = (*(s32 *)((s8 *)temp_s0 + 0x1CC));
                }
                func_8003E7D8(temp_s0, var_s4);
                if (var_s5 & 0xFF) {
                    (*(s16 *)((s8 *)temp_s0 + 0x16E)) = 0;
                    var_s5 = 0;
                } else {
                    (*(s16 *)((s8 *)temp_s0 + 0x16E)) = 1;
                }
                temp_v0 = (sp.f0 * 0x270) + (D_802081A8 + 0x148);
                pp = (s32 *volatile *)((s8 *)temp_s0 + 0x150);
                *(Copy12 *)((s8 *)temp_s0 + 0x148) = *(Copy12 *)temp_v0;
                *(u16 *)((s8 *)temp_s0 + 0x142) = *(u16 *)((s8 *)*pp + 4);
                *(u16 *)((s8 *)temp_s0 + 0x13E) = D_802082E6[sp.f0].f0;
                *(s16 *)((s8 *)temp_s0 + 0x13C) = -1;
                *(s16 *)((s8 *)temp_s0 + 0x132) = 0;
                var_s3 += 1;
            }
            var_s1 += 1;
        } while (var_s1 < D_80093274);
    }
    D_80100669 = 1;
    D_8010066A = 1;
    D_800AD1A8 = -1;
}

