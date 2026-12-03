#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001A948 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097C68 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3A18 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DC38 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011904 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006C38 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004C084 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027E83C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800195F8 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FE34 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B811C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alFxParamHdl in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017624 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alFxParamHdl in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Per-voice effect parameter slot. Written by alFxParamHdl; field meanings are partly open. */
typedef struct AlFxParam {
    s32 start;      /* 0x00: masked address, low 3 bits cleared */
    s32 end;        /* 0x04: masked address, low 3 bits cleared */
    s16 v8, vA, vC, vE;
    f32 rate;       /* 0x10 */
    s32 p14, p18;
    f32 decay;      /* 0x1C: per-sample decay step */
    void *buf;      /* 0x20: s16 buffer, filled by func_8008C490 */
    s32 p24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *D_8009A700;
extern f64 D_80027EC0;
extern f64 D_80027EC8;

void func_8008C490(void *);

/* Writes one field of effect parameter slot (id - 2): id picks the slot
 * (8 fields per slot), and the field index picks what is stored. */
s32 func_8008ED58(AlFxBank *bank, s32 id, s32 *src) {
    s32 n = id - 2;
    s32 field = n % 8;
    s32 val;

    id = n / 8;
    val = *src;
    switch (field) {
    case 0:
        bank->params[id].start = val & ~7;
        break;
    case 1:
        bank->params[id].end = val & ~7;
        break;
    case 3:
        bank->params[id].v8 = val;
        break;
    case 2:
        bank->params[id].vA = val;
        break;
    case 4:
        bank->params[id].vC = val;
        break;
    case 5:
        bank->params[id].rate = (f32)((f64)((f32)val / 1000.0f) * 2.0 / (f64)*(s32 *)(D_8009A700 + 0x44));
        break;
    case 6: {
        f64 t = (f64)(f32)val / D_80027EC0;
        s32 diff = bank->params[id].end - bank->params[id].start;
        f64 d = (f64)diff;
        if (diff < 0) {
            d += D_80027EC8;
        }
        bank->params[id].decay = (f32)(t * d);
        break;
    }
    case 7:
        if (bank->params[id].buf != NULL) {
            *(s16 *)bank->params[id].buf = val;
            func_8008C490(bank->params[id].buf);
        }
        break;
    }
    return 0;
}

