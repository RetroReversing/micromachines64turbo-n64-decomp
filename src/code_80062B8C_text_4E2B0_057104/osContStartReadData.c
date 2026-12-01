#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001C840 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085080 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800930A0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A968 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800996C0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1F80 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800066F0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800901F0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800099C0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800085E0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DB30 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1F20 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280C98 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075C40 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800952E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C490 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7230 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066F90 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047AB0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127680_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080300 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077100 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E180 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800470A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025080 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BB30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A9D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osContStartReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800C68B0[];
extern u8 D_800C68F0;
s32 osRecvMesg(s32, s32, s32);
void func_800774C4(void);
void func_80077530(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
s32 osContStartReadData(s32 mq)
{
    s32 ret;

    func_800774C4();
    if (D_800C68F0 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, D_800C68B0);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, D_800C68B0);
    D_800C68F0 = 1;
    func_80077530();
    return ret;
}

