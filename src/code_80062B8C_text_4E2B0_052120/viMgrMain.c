#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* identical to func_80028F58 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E3E0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EAB0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4AF0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013F4A0 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C470 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC438 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F4E8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000AAA8 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F0D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6C50 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052378 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DA30 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80280198 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078370 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099390 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E010 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACFB0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067A20 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E200 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130B08_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865F0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A1F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FFA0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046848 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020070 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800721F8 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in viMgrMain in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 viRetraceCountdown; extern u32 viRetraceCount,viLastOsCount; extern u64 viOsCountTotal;
void *getCurrentViContext(void); void __osViSwapContext(void); u32 osGetCount(void); void __osTimerInterrupt(void); void osRecvMesg(OSMesgQueue *,void*,s32);void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown viRetraceCountdown,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
void viMgrMain(void *mgr_arg){
 OSDevMgr *mgr;
 u16 *msg=NULL; s32 first=0; u32 count; __OSViContext *ctx; OSDevMgr *q;
 mgr = mgr_arg;
 viRetraceCountdown = ((__OSViContext *)getCurrentViContext())->retraceCount; if(!viRetraceCountdown)viRetraceCountdown=1;
 first=0;
 q=mgr;
 for(;;){osRecvMesg(q->evtQueue,&msg,1);switch(*msg){case 13:
 __osViSwapContext(); if(--viRetraceCountdown==0){ctx=getCurrentViContext();if(ctx->msgq)osSendMesg(ctx->msgq,ctx->msg,0);viRetraceCountdown=ctx->retraceCount;}
 viRetraceCount++;if(first){first=0;count=osGetCount();viOsCountTotal=count;}
 count=viLastOsCount;viLastOsCount=osGetCount();count=viLastOsCount-count;viOsCountTotal+=count;break;
 case 14:__osTimerInterrupt();break;}}}

