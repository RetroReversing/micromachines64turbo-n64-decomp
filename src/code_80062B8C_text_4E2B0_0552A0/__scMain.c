#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to osRestoreInt in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CBC8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB568 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BDB8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003788 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D878 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051358 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076EC8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097ED8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB888 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A928 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FB28_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E898 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071568 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086B68 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scMain in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __scMain in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct OSClient {
    struct OSClient* next;
    void* msgQ;
} OSClient;
typedef struct OSSched {
    u8 pad0[0x20];
    s16 prenmiMsg[0x10];
    u8 interruptQ[0x220];
    OSClient* clientList;
} OSSched;
extern s32 osRecvMesg(void*, void*, s32);
extern s32 osSendMesg(void*, void*, s32);
extern void __scHandleRetrace(OSSched*);
extern void __scHandleRSP(OSSched*);
extern void __scHandleRDP(OSSched*);

/* Scheduler thread loop: dispatches retrace, RSP and RDP messages to their handlers, and notifies every registered client on a frame-done message. */ /* Scheduler thread loop: waits for scheduler messages, dispatches retrace, RSP and RDP events to their handlers, and forwards the 0x29D message to every registered client. */ /* Scheduler thread loop: waits for retrace, RSP and RDP messages and dispatches each to its handler; on a frame-done message it notifies every registered client. */ void __scMain(void* schedArg) {
    s32 msg;
    OSSched* sched = (OSSched*)schedArg;
    OSClient* client;

    while (1) {
        osRecvMesg((u8*)sched + 0x40, &msg, 1);
        switch (msg) {
        case 0x29A:
            __scHandleRetrace(sched);
            break;
        case 0x29B:
            __scHandleRSP(sched);
            break;
        case 0x29C:
            __scHandleRDP(sched);
            break;
        case 0x29D:
            for (client = *(OSClient**)((u8*)sched + 0x260); client != 0; client = client->next) {
                osSendMesg(client->msgQ, (u8*)sched + 0x20, 0);
            }
            break;
        }
    }
}

