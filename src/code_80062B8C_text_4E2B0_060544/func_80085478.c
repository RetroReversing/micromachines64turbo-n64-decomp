#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern f64 D_800276A0;
extern f64 D_800276A8;
extern f64 D_800276B0;

typedef struct {
    u8 pad0[0x58];
    f32 f58;
    f32 f5C;
    f32 f60;
    s32 f64;
    u8 pad68[0xBF - 0x68];
    u8 fBF;
    u8 fC0;
    u8 fC1;
    u8 fC2;
    u8 padC3[3];
    u8 fC6;
    u8 fC7;
    u8 fC8;
} Rec;

#define R ((Rec *)arg0)

u8 *func_80085478(void *arg0, u8 *arg1) {
    u8 sp0;
    sp0 = *arg1++;
    if (sp0 == 0) {
        sp0 = 1;
    }
    R->fBF = sp0;
    R->f64 = 0x400 / (s32)sp0;
    R->fC0 = *arg1++;
    sp0 = *arg1++;
    R->fC6 = sp0;
    R->fC1 = *arg1++;
    R->f58 = (f32)((D_800276A0 / (f64)(f32)sp0) * (f64)(f32)(R->fC1 - R->fC0));
    sp0 = *arg1++;
    R->fC7 = sp0;
    R->fC2 = *arg1++;
    R->f5C = (f32)((D_800276A8 / (f64)(f32)sp0) * (f64)(f32)(R->fC2 - R->fC1));
    sp0 = *arg1++;
    R->fC8 = sp0;
    R->f60 = (f32)(D_800276B0 / (f64)(f32)sp0);
    return arg1;
}

