#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80020C60 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5A90 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AAF0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014A30 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F6C0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80284094 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestOneChannel in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B5F0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C400 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073320 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A830 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osPfsRequestOneChannel in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 gPifRamRequestWord;
extern s8 __osContLastCmd;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
void __osPfsRequestOneChannel(s32 zero_count) {
    s32 i;
    Pack6 cmd;
    Pack6 *pif;
    s32 *status_word;
    u8 fill;
    s8 pad[8];

    status_word = &gPifRamRequestWord;
    pif = (Pack6 *)((s8 *)status_word - 0x3C);
    i = 0;
    *status_word = 1;
    cmd.a = 1;
    cmd.b = 3;
    __osContLastCmd = 0;
    cmd.c = 0;
    fill = 0xFF;
    cmd.d = fill;
    cmd.e = fill;
    cmd.f = fill;
    if (zero_count > 0) {
        do {
            *(s8 *)pif = 0;
            i++;
            pif = (Pack6 *)((s8 *)pif + 1);
        } while (i < zero_count);
    }
    *pif = cmd;
    ((u8 *)pif)[6] = 0xFE;
}

