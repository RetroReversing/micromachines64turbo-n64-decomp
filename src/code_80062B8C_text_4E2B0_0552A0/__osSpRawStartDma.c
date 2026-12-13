#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80028B80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DFD0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FFF0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1700 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC110 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F240 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADE00 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D300 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D930 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D5D0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052670 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B16F0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053C70 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800824D0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FD70 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073380 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E550 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F180 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80105730 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guOrtho in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077BA0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800284E0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A08B0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D360 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044FE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047A80 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042370 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CC50 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051590 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80194340 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800595B0 in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3280 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800634C0 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A92C0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 __osSpDeviceBusy(void);
s32 osVirtualToPhysical(s32);

s32 __osSpRawStartDma(s32 direction, u32 spAddress, s32 dramAddress, u32 size) {
    volatile u32 *length;
    if (__osSpDeviceBusy())
        return -1;
    *(volatile u32 *)0xA4040000 = spAddress;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical(dramAddress);
    switch (direction) {
        case 1: length = (volatile u32 *)0xA4040008; break;
        case 0: length = (volatile u32 *)0xA404000C; break;
    default: length = (volatile u32 *)0xA4040008; break;
        }
    *length = size - 1;
    return 0;
}

