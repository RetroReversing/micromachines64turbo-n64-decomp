#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 spawnEffect(s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 drainRacerEffectState(void *, s32 *);
extern s32 gEventObjectTemplate;
extern s32 D_800975C0;

typedef struct { s32 f[3]; } Copy12;

/* Initializes an event object from the default template at gEventObjectTemplate, sets its timers and flags, and creates its two sub-entries. */ void func_8006F3C0(void *arg0) {
    s32 sp30[4];
    s32 *p;

    p = sp30;
    *(Copy12 *)sp30 = *(Copy12 *)&gEventObjectTemplate;
    sp30[3] = (*(s32 *)((s8 *)&gEventObjectTemplate + 0xC));
    drainRacerEffectState(arg0, &gEventObjectTemplate);
    (*(s16 *)((s8 *)arg0 + 0x24A)) = 1;
    (*(s8 *)((s8 *)arg0 + 0x254)) = 1;
    (*(s16 *)((s8 *)arg0 + 0x25A)) = 0x32;
    (*(s16 *)((s8 *)arg0 + 0x264)) = 0;
    (*(s16 *)((s8 *)arg0 + 0x266)) = -1;
    (*(s16 *)((s8 *)arg0 + 0x258)) = 5;
    {
        s32 last = 0x22;
        (*(s32 *)((s8 *)arg0 + 0x25C)) = spawnEffect(p, &D_800975C0, 0x14, 0x14, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, last);
    }
    {
        s32 last = 0x23;
        (*(s32 *)((s8 *)arg0 + 0x260)) = spawnEffect(p, &D_800975C0, 0x3C, 0x3C, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF, last);
    }
}

