#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8001D398 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C380 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E4E0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A45F0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013EF68 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C030 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2848 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E100 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F938 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DDE0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000EB10 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800494B0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D680 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6860 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802764E8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to sprintf in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098FA0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA80 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACA30 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062070 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DE10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127FE0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086090 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to _Genld in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D1C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F420 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069598 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB9DC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FB10 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071090 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029BE6C_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037CF0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osInsertTimer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *D_8009A630;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list D_8009A630 (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted delta-list of pending timers, with interrupts masked, and returns its relative delay. */ OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* nextTimer;
    OSTime relDelay;
    u32 savedInt = __osDisableInt();

    nextTimer = D_8009A630->next;
    relDelay = t->value;
    for (; nextTimer != D_8009A630 && relDelay > nextTimer->value; nextTimer = nextTimer->next) {
        relDelay -= nextTimer->value;
    }

    t->value = relDelay;

    if (nextTimer != D_8009A630) {
        nextTimer->value -= relDelay;
    }

    t->next = nextTimer;
    t->prev = nextTimer->prev;
    nextTimer->prev->next = t;
    nextTimer->prev = t;
    __osRestoreInt(savedInt);
    return relDelay;
}

