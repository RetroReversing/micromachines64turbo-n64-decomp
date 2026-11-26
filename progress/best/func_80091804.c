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

s32 osEPiStartDma(s32);        /* extern */
extern s32 D_800CCF8C;
extern s32 *D_800CD1F0;
extern s32 *D_800CD1F4;
extern s32 D_800CD1FC;
extern s32 D_800CD204;
extern s32 D_800CD208;
extern s32 D_800CD210;
extern s32 D_800CD228;
extern s32 D_800CD22C;

s32 *func_80091804(u32 arg0, s32 arg1) {
    s32 *sp10;
    s32 *sp14;
    s32 *sp18;
    u32 sp1C;
    s32 sp20;
    void *sp24;
    s32 temp_v0;
    void *temp_v0_2;

    if ((arg0 & 0xFF000000) == 0xFF000000) {
        s32 sp20_arm;
        sp20_arm = D_800CD22C;
        arg0 &= 0xFFFFFF;
        arg0 += 0x140000;
        goto block_5;
    }
    if (D_800CCF8C & 1) {
        return NULL;
    }
    sp20 = D_800CD228;
block_5:
    sp1C = arg0 + arg1;
    sp18 = NULL;
    sp10 = D_800CD1F0;
loop_6:
    if (sp10 == NULL) {
        goto block_13;
    }
    if (arg0 < (u32) (*(u32 *)((s8 *)sp10 + 0xC))) {
block_13:
        sp14 = D_800CD1F4;
        if (D_800CD1F4 == NULL) {
            return D_800CD1F0;
        }
        D_800CD1F4 = (*(s32 **)((s8 *)sp14 + 4));
        if (sp18 != NULL) {
            (*(s32 **)((s8 *)sp14 + 4)) = (s32 *) (*(s32 **)((s8 *)sp18 + 4));
            if ((*(s32 **)((s8 *)sp14 + 4)) != NULL) {
                *(*(s32 **)((s8 *)sp14 + 4)) = sp14;
            }
            (*(s32 **)((s8 *)sp14 + 0)) = sp18;
            (*(s32 **)((s8 *)sp18 + 4)) = sp14;
        } else {
            (*(s32 **)((s8 *)sp14 + 4)) = (s32 *) D_800CD1F0;
            (*(s32 **)((s8 *)sp14 + 0)) = NULL;
            if (D_800CD1F0 != NULL) {
                *D_800CD1F0 = sp14;
            }
            D_800CD1F0 = sp14;
        }
        (*(s32 *)((s8 *)sp14 + 0xC)) = (s32) (arg0 & ~1);
        (*(s32 *)((s8 *)sp14 + 8)) = 2;
        temp_v0 = D_800CD208;
        D_800CD208 = temp_v0 + 1;
        temp_v0_2 = D_800CD1FC + (temp_v0 * 0x18);
        sp24 = temp_v0_2;
        (*(s8 *)((s8 *)temp_v0_2 + 2)) = 0;
        (*(s32 **)((s8 *)temp_v0_2 + 4)) = &D_800CD210;
        (*(s32 *)((s8 *)temp_v0_2 + 0xC)) = (s32) (*(s32 *)((s8 *)sp14 + 0xC));
        (*(s32 *)((s8 *)temp_v0_2 + 8)) = (s32) (*(s32 *)((s8 *)sp14 + 0x10));
        (*(s32 *)((s8 *)temp_v0_2 + 0x10)) = (s32) D_800CD204;
        osEPiStartDma(sp20);
        return sp14;
    }
    if ((u32) ((*(u32 *)((s8 *)sp10 + 0xC)) + D_800CD204) >= sp1C) {
        return sp10;
    }
    sp18 = sp10;
    sp10 = (*(s32 **)((s8 *)sp10 + 4));
    goto loop_6;
}
