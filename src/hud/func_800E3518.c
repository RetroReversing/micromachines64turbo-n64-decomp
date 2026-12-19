#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceHudPage;
extern s16 hudSortBias;
extern s16 D_801DDC70;
extern s16 D_801DDD3C;
extern s16 D_801DDE08;
extern s16 D_801DDED4;
extern s16 D_801DE06C;

/* Returns maxValue, or the current race page's limit when the racer's value at +0x2C is below it and that limit is smaller than maxValue. */ f32 func_800E3518(void *racer, f32 maxValue) {
    f32 limited;
    s16 pageLimit;
    s32 pageLimitInt;
    s16 belowLimit;

    switch (gRaceHudPage) {
    case 11:
        pageLimit = D_801DDE08;
        belowLimit = (*(s16 *)((s8 *)racer + 0x2C)) < pageLimit;
        pageLimitInt = pageLimit;
        goto block_11;
    case 12:
        pageLimit = D_801DDED4;
        if (((*(s16 *)((s8 *)racer + 0x2C)) >= pageLimit) || (limited = (f32) pageLimit, !(limited < maxValue))) {
            pageLimit = D_801DDE08;
            belowLimit = (*(s16 *)((s8 *)racer + 0x2C)) < pageLimit;
            pageLimitInt = pageLimit;
            goto block_11;
        }
        break;
    case 13:
        pageLimit = D_801DE06C;
        belowLimit = (*(s16 *)((s8 *)racer + 0x2C)) < pageLimit;
        pageLimitInt = pageLimit;
        goto block_11;
    case 14:
        pageLimit = D_801DDD3C;
        if (((*(s16 *)((s8 *)racer + 0x2C)) >= pageLimit) || (limited = (f32) pageLimit, !(limited < maxValue))) {
            pageLimit = D_801DDC70;
            belowLimit = (*(s16 *)((s8 *)racer + 0x2C)) < pageLimit;
            pageLimitInt = pageLimit;
            goto block_11;
        }
        break;
    case 15:
        pageLimit = hudSortBias;
        belowLimit = (*(s16 *)((s8 *)racer + 0x2C)) < pageLimit;
        pageLimitInt = pageLimit;
        block_11:
        limited = maxValue;
        if (belowLimit != 0) {
            limited = (f32) pageLimitInt;
            if (!(limited < maxValue)) {
            default:
                limited = maxValue;
            }
        }
        break;
    }
    return limited;
}

