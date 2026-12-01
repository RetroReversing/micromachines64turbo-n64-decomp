#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80092C74 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089164 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009ED54 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AED74 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802823BC in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD94 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B7A4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800506B4 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081744 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF024 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C7E4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051414 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F144 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072F64 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074FC4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800233D4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801737E4 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C7E4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027794 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024654 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800794D4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to _pullSubFrame in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void *, s32);
s32 func_8007C6D0(s32, s32, s32, s32 *);
s32 bcmp(void *, s32 *, s32);

/* Checks the memory pak ID block: selects bank 0 if needed, reads the ID page
 * (retrying once on a bank error), then compares it with the stored ID.
 * Returns 0 if it matches, 2 if it does not, or the read error code. */
s32 __osCheckId(void *pfs)
{
    s32 idBuf[8];
    s32 err;

    if (*(u8 *)((char *) pfs + 0x65) != 0) {
        err = __osPfsSelectBank(pfs, 0);
        if (err == 2) {
            err = __osPfsSelectBank(pfs, 0);
        }
        if (err != 0) {
            return err;
        }
    }
    err = func_8007C6D0(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBuf);
    if (err != 0) {
        if (err != 2) {
            return err;
        }
        err = func_8007C6D0(*(s32 *)((char *) pfs + 4), *(s32 *)((char *) pfs + 8), 1, idBuf);
        if (err != 0) {
            return err;
        }
    }
    return (bcmp((char *) pfs + 0xC, idBuf, 0x20) != 0) * 2;
}

