#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80013E80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D740 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EC70 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139E08 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B920 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BBE0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CDF0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008AED0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800043E0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E570 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049090 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6200 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80276008 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077930 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098940 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076670 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC3D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068E50 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D7C0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085A30 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800797C0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB80 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045B40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C600 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068EB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F4A0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070BD0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_80080210();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *D_8009A388;
extern void *D_8009A390;

/* Thread control block fields used here: next at 0x00, priority at 0x04, queue at 0x08, state at 0x10. */
typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to the queue
 * for its new priority. If the highest runnable thread now outranks the running thread, the running
 * thread yields to the run queue. Interrupts are masked for the whole update. */
void func_80084A90(void *t, s32 pri)
{
    s32 new_var;
    s32 saved_mask;
    t = t;
    saved_mask = __osDisableInt();
    if (t == NULL)
    {
        t = D_8009A390;
    }
    if (((OSThreadRec *)t)->priority != pri)
    {
        new_var = t != D_8009A390;
        ((OSThreadRec *)t)->priority = pri;
        if (new_var && (((OSThreadRec *)t)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)t)->queue, t);
            __osEnqueueThread(((OSThreadRec *)t)->queue, t);
        }
        if (((OSThreadRec *)D_8009A390)->priority < ((OSThreadRec *)D_8009A388)->priority)
        {
            ((OSThreadRec *)D_8009A390)->state = 2;
            func_80080210(&D_8009A388);
        }
    }
    __osRestoreInt(saved_mask);
}

