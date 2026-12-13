#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
    void *buf;      /* 0x20: s16 buffer, filled by alLowPassSetCutoff */
    s32 p24;
} AlFxParam;

/* Effect bank: parameter table lives at +0x20. */
typedef struct AlFxBank {
    u8 pad00[0x20];
    AlFxParam *params;
} AlFxBank;

extern u8 *sndSynthPtr;
extern f64 alFxDecayDivisor;
extern f64 alAddrWrapSpan;

void alLowPassSetCutoff(void *);

/* Writes one field of effect parameter slot (id - 2): id picks the slot
 * (8 fields per slot), and the field index picks what is stored. */
/* Writes one field of an effect parameter slot selected by slotId, converting the raw value per field. */ /* Writes one field of an effect parameter slot selected by slotId, converting the raw value per field. */ s32 alFxParamHdl(AlFxBank *bank, s32 slotId, s32 *valuePtr) {
    s32 paramIndex = slotId - 2;
    s32 fieldIndex = paramIndex % 8;
    s32 value;

    slotId = paramIndex / 8;
    value = *valuePtr;
    switch (fieldIndex) {
    case 0:
        bank->params[slotId].start = value & ~7;
        break;
    case 1:
        bank->params[slotId].end = value & ~7;
        break;
    case 3:
        bank->params[slotId].v8 = value;
        break;
    case 2:
        bank->params[slotId].vA = value;
        break;
    case 4:
        bank->params[slotId].vC = value;
        break;
    case 5:
        bank->params[slotId].rate = (f32)((f64)((f32)value / 1000.0f) * 2.0 / (f64)*(s32 *)(sndSynthPtr + 0x44));
        break;
    case 6: {
        f64 scaled = (f64)(f32)value / alFxDecayDivisor;
        s32 loopSpan = bank->params[slotId].end - bank->params[slotId].start;
        f64 loopSpanF = (f64)loopSpan;
        if (loopSpan < 0) {
            loopSpanF += alAddrWrapSpan;
        }
        bank->params[slotId].decay = (f32)(scaled * loopSpanF);
        break;
    }
    case 7:
        if (bank->params[slotId].buf != NULL) {
            *(s16 *)bank->params[slotId].buf = value;
            alLowPassSetCutoff(bank->params[slotId].buf);
        }
        break;
    }
    return 0;
}

