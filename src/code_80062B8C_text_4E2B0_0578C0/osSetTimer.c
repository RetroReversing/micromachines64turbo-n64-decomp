#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8001D040 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C0F0 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FC30 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D810 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2510 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090900 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CEC0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A65D0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E1F0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E880 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E1D0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80281328 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098D10 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F7F0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC7A0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F20 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076240 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079AD0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CC50 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045C10 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023B10 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F80 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F880 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070CA0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033B40 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025840 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088370 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACBC0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E530 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021500 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2700 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *D_8009A630;
extern OSTime __osInsertTimer(OSTimer *);
extern void __osSetTimerIntr(OSTime);

/* Arms timer t. A zero countdown means "first fire after one interval". The timer is linked into the
 * timer list; if it is now the head, the hardware timer interrupt is reprogrammed to its time. */
/* Arms a libultra timer: a zero countdown means first fire after one interval; if the timer becomes the list head, the hardware timer interrupt is reprogrammed. */ int osSetTimer(OSTimer *timer, OSTime countdown, OSTime interval, OSMesgQueue *mq, OSMesg msg) {
    OSTime time;

    timer->next = 0;
    timer->prev = 0;
    timer->interval = interval;
    timer->value = (countdown != 0) ? countdown : interval;
    timer->mq = mq;
    timer->msg = msg;

    time = __osInsertTimer(timer);
    if (D_8009A630->next == timer) {
        __osSetTimerIntr(time);
    }

    return 0;
}

