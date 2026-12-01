#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80027D00 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C990 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB330 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetEventMesg in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003550 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D640 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051120 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076C90 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097CA0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB650 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A6F0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012F8F0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E660 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071330 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086930 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateScheduler in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osCreateScheduler in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osCreateViManager();
s32 osSetEventMesg();
s32 osStartThread();
s32 osViBlack();
s32 osViSetEvent();
s32 osViSetMode();
extern char D_80099130[];
extern s32 __scMain;
typedef struct { short field_0; unsigned char pad_2[30]; short field_20; unsigned char pad_22[574]; int field_260; int field_264; int field_268; int field_26C; int field_270; int field_274; int field_278; int field_27C; } __repair_record_arg0;

/* Initializes the scheduler at sched: sets up its message queues, the VI manager and video mode, the retrace events, and starts the scheduler thread running __scMain. */
void osCreateScheduler(void *sched, s32 stackTop, s32 priority, u8 videoMode, u8 retraceCount) {
    void *msgQueue;
    void *thread;

    msgQueue = sched + 0x40;
    ((__repair_record_arg0*)sched)->field_0 = 1;
    ((__repair_record_arg0*)sched)->field_274 = 0;
    ((__repair_record_arg0*)sched)->field_278 = 0;
    ((__repair_record_arg0*)sched)->field_260 = 0;
    ((__repair_record_arg0*)sched)->field_27C = 0;
    ((__repair_record_arg0*)sched)->field_264 = 0;
    ((__repair_record_arg0*)sched)->field_268 = 0;
    ((__repair_record_arg0*)sched)->field_26C = 0;
    ((__repair_record_arg0*)sched)->field_270 = 0;
    ((__repair_record_arg0*)sched)->field_20 = 4;
    osCreateMesgQueue(msgQueue, sched + 0x58, 8);
    osCreateMesgQueue(sched + 0x78, sched + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode((videoMode * 0x50) + D_80099130);
    osViBlack(1);
    osSetEventMesg(4, msgQueue, 0x29B);
    osSetEventMesg(9, msgQueue, 0x29C);
    osSetEventMesg(0xE, msgQueue, 0x29D);
    osViSetEvent(msgQueue, 0x29A, retraceCount);
    thread = sched + 0xB0;
    osCreateThread(thread, 4, &__scMain, sched, stackTop, priority);
    osStartThread(thread);
}
