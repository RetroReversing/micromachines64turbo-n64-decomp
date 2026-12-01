#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_80041E00(s8, s32);                 /* extern */
s32 func_80043E4C();                            /* extern */
s32 func_80043E70();                            /* extern */
s32 func_80044A90();                            /* extern */
s32 func_80044D48(s32, s16 *, void *, s32, s32, s32); /* extern */
s32 func_800589B0(s32);                         /* extern */
extern s32 D_800B2D78;
extern void *D_80108220;
extern s32 D_802082C6;

void func_800F63D8_code_800F4F08(void) {
    void *p80108220;
void *__repair_phase_p80108220;
    s16 sp18[3];
    s32 temp_s1;

    p80108220 = D_80108220;
    temp_s1 = (*(u8 *)((s8 *)p80108220 + 0x976));
    func_80044A90();
    p80108220 = D_80108220;
    func_80041E00((*(s8 *)((s8 *)p80108220 + 0x974)), 3);
    (*(s16 *)((s8 *)&D_802082C6 + 0)) = 3;
    (*(s16 *)((s8 *)&D_802082C6 + 0x18)) = (s16) (func_800589B0(0) & 0xFF);
    p80108220 = D_80108220;
    (*(s16 *)((s8 *)&D_802082C6 + (-2))) = (s16) (s8) (u8) (*(s8 *)((s8 *)p80108220 + 0x974));
    func_80043E4C();
    func_80043E70();
    __repair_phase_p80108220 = D_80108220;
    sp18[0] = 0; (*(s32 *)((s8 *)__repair_phase_p80108220 + 0xC4)) = 0;
    sp18[1] = 0xF;
    (*(s32 *)((s8 *)D_80108220 + 0xC8)) = 0xF;
    sp18[2] = 0x190;
    (*(s32 *)((s8 *)D_80108220 + 0xCC)) = 0x190;
    (*(s16 *)((s8 *)D_80108220 + 0xBC)) = -0x2AA;
    (*(s16 *)((s8 *)D_80108220 + 0xBE)) = 0;
    (*(s16 *)((s8 *)D_80108220 + 0xC0)) = 0;
    D_800B2D78 = 0;
    (*(s32 *)((s8 *)D_80108220 + 0xD4)) = func_80044D48(0x4E, sp18, D_80108220 + 0xBC, temp_s1 & 0xFFFF, 0, 1);
}

