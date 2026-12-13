#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

s32 startMenuAnim(void *, s32, s32, s32, s32, s32, s32); /* extern */
s32 setHudPanelTint(); /* extern */
s32 initHudPanel(void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 startMenuTransition(s32, s32);            /* extern */
s32 playMenuSfxAlt2();              /* extern */
s32 playHudTransitionSfx();              /* extern */
s32 updateRaceHudSlotQueue(void);        /* extern */
s32 initCenteredHudPanel(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern void *gameState;
extern void *raceHudBase;

/* Positions the race end menu panels for the current menu state, tints the selected entries, and starts the menu animation. */ void func_800F211C(void) {
    void *p80096A0C;
    s16 sp2E;
    s16 sp36;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s16 var_fp;
    s16 var_v0_3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 var_a0_3;
    s32 var_a0_5;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    u32 var_s0_2;
    u32 var_s0_3;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 var_v0;
    void *temp_v1_3;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_4;
    void *var_a0_6;

    var_s2 = 0;
    p80096A0C = gameState;
    if ((u8) (*(u8 *)((s8 *)p80096A0C + 0x6E)) >= 5U) {
        var_s0 = 0;
        if (!((*(s32 *)((s8 *)p80096A0C + 0x297C)) & 0xFFFF00)) {
            if ((*(u8 *)((s8 *)p80096A0C + 0x296C)) == 0x80) {
                var_v0 = (*(u8 *)((s8 *)p80096A0C + 0x296D));
                goto block_6;
            }
            var_s0 = 0;
            if ((*(u8 *)((s8 *)p80096A0C + 0x296D)) == 0x80) {
                var_v0 = (*(u8 *)((s8 *)p80096A0C + 0x296C));
block_6:
                (*(u8 *)((s8 *)p80096A0C + 0x298A)) = var_v0;
                updateRaceHudSlotQueue();
                var_s0 = 0;
            }
        }
        do {
            void *p80096A0C;
            var_v0_2 = var_s0 << 5;
            temp_s1 = var_v0_2 + 0x2A8;
            initHudPanel(temp_s1 + raceHudBase, 3, 1, 1, -0x90, (s32) (s16) ((var_s0 * 0x10) - 0x2C), 0x40, 0xC);
            p80096A0C = gameState;
            var_a0 = p80096A0C + var_s0;
            if (*(u8 *)((s8 *)p80096A0C + 0x297D) != 0) goto compare_first;
            if (*(u8 *)((s8 *)p80096A0C + 0x297E) == var_s0 / 2) {
                (*(s32 **)((s8 *)((var_s2 * 4) + raceHudBase) + 0x488)) = (void *) (temp_s1 + raceHudBase);
                var_s2 += 1;
                goto next_first;
            }
            p80096A0C = *(void **)(volatile void *)&gameState;
            var_a0 = p80096A0C + var_s0;
            if (*(u8 *)((s8 *)p80096A0C + 0x297D) != 0) goto compare_first;
            if (*(u8 *)((s8 *)p80096A0C + 0x297E) <= var_s0 / 2) goto white_first;
            p80096A0C = gameState;
            var_a0 = p80096A0C + var_s0;
compare_first:
            p80096A0C += var_s0 / 2;
            var_a0 = (void *)(unsigned)*(u8 *)((u8 *)var_a0 + 0x296C);
            if ((unsigned)var_a0 == *(u8 *)((u8 *)p80096A0C + 0x2974)) {
                setHudPanelTint((var_s0 << 5) + 0x2A8 + raceHudBase, 0xFF, 0xFF, 0, 0, 0x1000);
            } else {
                setHudPanelTint((var_s0 << 5) + 0x2A8 + raceHudBase, 0, 0xFF, 0, 0, 0x1000);
            }
            goto next_first;
white_first:
            setHudPanelTint((var_s0 << 5) + 0x2A8 + raceHudBase, 0xFF, 0xFF, 0xFF, 0, 0x1000);
next_first:
            var_s0 += 1;
            var_v0_2 = var_s0 << 5;
        } while (var_s0 < 8);
        var_v0_3 = -0x48;
        var_s4 = -0x24;
        var_fp = 8;
        var_s6 = -0x14;
        sp2E = 0x48;
        sp36 = 0xC;
    } else {
        var_v0_3 = -0x6C;
        var_s4 = -0x30;
        var_fp = -0x1C;
        var_s6 = -0x20;
        sp2E = 0x24;
        sp36 = 0;
    }
    var_s0_2 = 0;
    do {
        var_v0_4 = var_s0_2 << 5;
        initHudPanel((var_v0_4 + 0x3A8) + raceHudBase, 3, 1, 1, (s32) var_v0_3, (s32) (s16) (var_s4 + var_v0_4), 0x40, 0xC);
        if (((*(u8 *)((s8 *)gameState + 0x297D)) == 1) && ((*(u8 *)((s8 *)gameState + 0x297E)) == ((s32) (var_s0_2 + (var_s0_2 >> 0x1F)) >> 1))) {
            (*(s32 **)((s8 *)((var_s2 * 4) + raceHudBase) + 0x488)) = (void *) ((var_v0_4 + 0x3A8) + raceHudBase);
            var_s2 += 1;
        } else {
            temp_v1 = (*(u8 *)((s8 *)gameState + 0x297D));
            if (temp_v1 >= 2U || (temp_v1 == 1 && *(u8 *)((s8 *)gameState + 0x297E) > (s32)var_s0_2 / 2)) {
                if (*(u8 *)((s8 *)gameState + var_s0_2 + 0x2974) == *(u8 *)((s8 *)gameState + (s32)var_s0_2 / 2 + 0x2978)) {
                    setHudPanelTint((var_s0_2 << 5) + 0x3A8 + raceHudBase, 0xFF, 0xFF, 0, 0, 0x1000);
                } else {
                    setHudPanelTint((var_s0_2 << 5) + 0x3A8 + raceHudBase, 0, 0xFF, 0, 0, 0x1000);
                }
            } else {
                setHudPanelTint((var_s0_2 << 5) + 0x3A8 + raceHudBase, 0xFF, 0xFF, 0xFF, 0, 0x1000);
            }
        }
        var_s0_2 += 1;
        do { do { do { var_v0_4 = var_s0_2 << 5; } while (0); } while (0); } while (0);
    } while ((s32) var_s0_2 < 4);
    var_s0_3 = 0;
do {
        temp_s1_3 = (var_s0_3 << 5) + 0x428;
        initHudPanel(temp_s1_3 + raceHudBase, 3, 1, 1, (s32) var_fp, (s32) (s16) (var_s6 + (var_s0_3 << 6)), 0x40, 0xC);
        if (((*(u8 *)((s8 *)gameState + 0x297D)) == 2) && ((*(u8 *)((s8 *)gameState + 0x297E)) == ((s32) (var_s0_3 + (var_s0_3 >> 0x1F)) >> 1))) {
            (*(s32 **)((s8 *)((var_s2 * 4) + raceHudBase) + 0x488)) = (void *) (temp_s1_3 + raceHudBase);
            var_s2 += 1;
        } else {
            temp_v1_2 = *(u8 *)((s8 *)gameState + 0x297D);
            if (temp_v1_2 >= 3U || (temp_v1_2 == 2 && *(u8 *)((s8 *)gameState + 0x297E) > (s32)var_s0_3 / 2)) {
                if (*(u8 *)((s8 *)gameState + var_s0_3 + 0x2978) == *(u8 *)((s8 *)gameState + 0x297A)) {
                    setHudPanelTint((var_s0_3 << 5) + 0x428 + raceHudBase, 0xFF, 0xFF, 0, 0, 0x1000);
                } else {
                    setHudPanelTint((var_s0_3 << 5) + 0x428 + raceHudBase, 0, 0xFF, 0, 0, 0x1000);
                }
            } else {
                setHudPanelTint((var_s0_3 << 5) + 0x428 + raceHudBase, 0xFF, 0xFF, 0xFF, 0, 0x1000);
            }
        }
        var_s0_3 += 1;
    } while ((s32) var_s0_3 < 2);
    initCenteredHudPanel(raceHudBase + 0x490, raceHudBase + 0xA4, 3, 0, 0, 0xAA, 0x78, 0x58, 0x30, 0x18);
    initHudPanel(raceHudBase + 0x468, 1, 1, 1, (s32) sp2E, (s32) sp36, 0x40, 0xC);
    if ((u8) (*(u8 *)((s8 *)gameState + 0x297D)) < 3U) {
        setHudPanelTint(raceHudBase + 0x468, 0xFF, 0xFF, 0xFF, 0, 0x1000);
    } else {
        temp_v1_3 = raceHudBase + 0x468;
        (*(s32 **)((s8 *)raceHudBase + 0x488)) = temp_v1_3;
        (*(s32 **)((s8 *)raceHudBase + 0x48C)) = temp_v1_3;
    }
    gRaceObjectCount = 2;
    racersFinished = 2;
    if (*(u8 *)((s8 *)gameState + 0x6E) < 5U) {
        if ((*(s32 *)((s8 *)gameState + 0x297C) & 0xFFFF00) == 0x10000) goto block_61;
        goto block_62;
    }
    if (*(s32 *)((s8 *)gameState + 0x297C) & 0xFFFF00) goto block_62;
block_61:
    (*(s16 *)((s8 *)raceHudBase + 0x898)) = 0;
    startMenuAnim(raceHudBase + 0x88C, 3, 0xF, 0, 0, 0x140, 1);
    startMenuAnim(raceHudBase + 0x88D, 3, 0xF, 0, 0, 0x140, 1);
    playHudTransitionSfx();
    return;
block_62:
    (*(s16 *)((s8 *)raceHudBase + 0x898)) = 4;
    startMenuAnim(raceHudBase + 0x88C, 2, 0xF, 0, 0x140, 0, 1);
    startMenuTransition(5, 3);
    playMenuSfxAlt2();
}

