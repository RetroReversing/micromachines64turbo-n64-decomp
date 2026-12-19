#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80092944 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088E34 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EA24 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AEA44 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8028208C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AA64 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B474 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050384 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081414 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AECF4 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C4B4 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800510E4 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007EE14 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C34 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074C94 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800230A4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C4B4 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027464 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024324 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076984 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791A4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80056044 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Checksums a 14-word block: sum of the words and sum of their complements. */
static inline static static static void checksum(u16 *p, u16 *sum, u16 *inv)
{
  u16 *end = p + 14;
  *inv = 0;
  *sum = 0;
  do
  {
    u16 v = *(p++);
    *sum += v;
    *inv += ~v;
  }
  while (p < end);
}

s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, u16, u16 *);
s32 __osContRamWrite(s32, s32, u16, u16 *, s32);

/* Checks the controller pak ID block. Four copies live in the pak at the page numbers in
   banks[]; the first copy whose checksum matches the stored words at buf[14]/buf[15] is
   the good one, and it is then written back over the other copies. Returns 0 on success,
   10 if no copy is valid, or the error from a failed read or write. */
/* Checks the controller pak ID block copies and rewrites the good copy over the bad ones. */ /* Checks the controller pak ID block copies and rewrites the good copy over the bad ones. */ s32 __osCheckPackId(void *siEventMesgQueue, u16 *pakBuf)
{
  u16 banks[4];
  u16 sum;
  u16 inv;
  s32 result;
  s32 badCopyIndex;
  s32 i;
  u16 *pageCursor;
  u16 *writeBank;
  s32 writeErr;
  u16 computedSum;
  u16 computedInv;
  int writeFlag;
  int lastBank;
  int noValidCopyErr;

  if (((*((u8 *) (((s8 *) siEventMesgQueue) + 0x65))) == 0) || ((result = __osPfsSelectBank(siEventMesgQueue, 0)) == 0))
  {
    badCopyIndex = 1;
    pageCursor = &banks[1];
    banks[0] = 1;
    banks[1] = 3;
    lastBank = 6;
    banks[2] = 4;
    banks[3] = lastBank;
    loop_3:
    result = __osContRamRead(*((s32 *) (((s8 *) siEventMesgQueue) + 4)), *((s32 *) (((s8 *) siEventMesgQueue) + 8)), *pageCursor, pakBuf);

    if (result == 0)
    {
      do
      {
        checksum(pakBuf, &sum, &inv);
        computedSum = sum;
      }
      while (0);
      computedInv = inv;
      noValidCopyErr = 10;
      if (((*((u16 *) (((s8 *) pakBuf) + 0x1c))) != (computedSum & 0xffff)) || ((*((u16 *) (((s8 *) pakBuf) + 0x1e))) != (computedInv & 0xffff)))
      {
        do
        {
          badCopyIndex++;
        }
        while (0);
        pageCursor++;
        if (badCopyIndex >= 4)
        {
          goto block_10;
        }
        goto loop_3;
      }
      block_10:
      i = 0;
      if (badCopyIndex == 4)
      {
        return noValidCopyErr;
      }

      writeFlag = 1;
      writeBank = &banks[0];
      for (i = 0; i < 4; i++, writeBank++)
      {
        if (i != badCopyIndex)
        {
          writeErr = __osContRamWrite(*((s32 *) (((s8 *) siEventMesgQueue) + 4)), *((s32 *) (((s8 *) siEventMesgQueue) + 8)), *writeBank, pakBuf, writeFlag);
          if (writeErr != 0)
          {
            return writeErr;
          }
        }
      }

      return 0;
    }
    return result;
  }
  return result;
}

