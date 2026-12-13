#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef struct {
    f32 f0;
    f32 f4;
    f32 f8;
    u16 h0;
    u16 h1;
    u16 h2;
    u16 h3;
    u16 h4;
    u16 h5;
} Rec;
typedef struct {
    s16 a;
    s16 b;
    s16 c;
    u16 pad;
    s16 d;
    s16 e;
    s16 f;
} Coef;
extern Rec D_80248130;
extern s8 trackNormalBytes[];
extern s8 D_80248161[];
extern s8 D_80248162[];
extern u8 D_8024A220[];
extern u8 D_8024A221[];
extern u8 D_8024A222[];
void normalizeVec3(f32 *, u8 *);
f32 vec3Dot(u8 *, f32 *);

/* Bakes per-vertex track lighting: for each track normal, computes the diffuse term against the light direction and stores the clamped RGB colour in the lighting tables. */ void func_80230C30_code_8022EED0(void) {
    f32 sp10[3];
    f32 sp20[3];
    u8 sp30[0x10];
    s16 rgb[3];
    Coef coef;
    s16 i;
    u8 *out;
    s16 j;
    s32 base;
    s32 idx_1;
    s32 idx_2;
    f32 t;
    f32 zero;
    s32 tmp0;
    u16 red;
    u16 red2;
    u16 v1_2;
    u16 v1_3;

    sp20[0] = D_80248130.f0;
    sp20[1] = D_80248130.f4;
    sp20[2] = D_80248130.f8;
    coef.d = D_80248130.h0;
    coef.e = D_80248130.h1;
    coef.f = D_80248130.h2;
    coef.a = D_80248130.h3;
    coef.b = D_80248130.h4;
    coef.c = D_80248130.h5;
    i = 0;
    out = sp30;
    zero = 0.0f;
    j = 0;
    do {
        s32 row;
        j = 0;
        row = i;
        base = row * 3;
        do {
            idx_1 = base + j * 0xAB;
            sp10[0] = trackNormalBytes[idx_1];
            sp10[1] = D_80248161[idx_1];
            sp10[2] = D_80248162[idx_1];
            normalizeVec3(sp10, out);
            t = vec3Dot(out, sp20);
            if (t < zero) t = zero;
            tmp0 = (s32)((t * (f32)coef.a) + (f32)coef.d);
            red = (s16)tmp0; rgb[0] = red;
            rgb[1] = (u16)(s32)((t * (f32)coef.b) + (f32)coef.e);
            rgb[2] = (u16)(s32)((t * (f32)coef.c) + (f32)coef.f);
            red2 = red;
            if ((s16)tmp0 >= 0x100) { red2 = 0xFF; }
            rgb[0] = red2;
            v1_2 = rgb[1];
            if ((s16)rgb[1] >= 0x100) {
                v1_2 = 0xFF;
            }
            rgb[1] = v1_2;
            v1_3 = rgb[2];
            if ((s16)rgb[2] >= 0x100) {
                v1_3 = 0xFF;
            }
            rgb[2] = v1_3;
            idx_2 = (row * 3) + j * 0xAB;
            D_8024A220[idx_2] = ((u8 *)rgb)[1];
            D_8024A221[idx_2] = ((u8 *)rgb)[3];
            D_8024A222[idx_2] = ((u8 *)rgb)[5];
            j = j + 1;
        } while (j != 0x31);
        i = i + 1;
    } while (i != 0x39);
}

