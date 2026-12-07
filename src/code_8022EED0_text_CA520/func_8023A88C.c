#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 playSfx(s32);                     /* extern */
s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 setHudPanelTint(s32 *, s32, s32, s32, s32, s32); /* extern */
s32 initHudPanel(s32 *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 selectGridPanels;
extern s32 selectHeaderPanel;
extern s32 selectFooterPanel;
extern u8 selectMenuState[];
extern s32 D_80247AE0;

/* Resets the select screen: clears the selection and state, starts the entry animation, plays the cue, and lays out the forty grid panels plus the header and footer panels. */ void func_8023A88C(void) {
    s32 *panel;
    s32 var_s0;
    s32 index;

    D_80247AE0 = 0xFFFF;
    (*(s8 *)((s8 *)selectMenuState + 0)) = 0;
    (*(s8 *)((s8 *)selectMenuState + 0xF)) = 0;
    (*(s8 *)((s8 *)selectMenuState + 0x10)) = 3;
    (*(s8 *)((s8 *)selectMenuState + 0x11)) = 9;
    (*(s8 *)((s8 *)selectMenuState + 0x12)) = 0;
    startMenuAnim(selectMenuState + 0x13, 2, 0xF, 0, -0xA0, 0, 1);
    playSfx(9);
    index = 0;
    do {
        panel = (void *)((index << 5)); panel = (void *)((char *)panel + (s32)(&selectGridPanels));
        initHudPanel(panel, 3, 1, 1, (s32) (s16) (((index % 10) * 0xC) - 0x8C), (s32) (s16) (((index / 10) * 0xE) + 8), 0xC, 0xE);
        setHudPanelTint(panel, 0x40, 0x40, 0x40, 0, 0x1000);
        index += 1;
        
    } while (index < 0x28);
    initHudPanel(&selectHeaderPanel, 3, 1, 1, -0xA0, 0x40, 0x9C, 0x10);
    initHudPanel(&selectFooterPanel, 3, 0, 1, -0x70, 0x50, 0x60, 0x10);
}

