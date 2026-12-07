#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80028264 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CEBC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB894 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABB7C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800981CC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800771BC in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078FF4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EB8C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scHandleRDP in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000E70 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __scTaskComplete();
s32 __scExec();
s32 __scSchedule();

/* Handles the RDP-done interrupt: completes the finished task, clears the current task, and schedules the next task (or executes it when the schedule result differs). */ void __scHandleRDP(void *scheduler) {
    s32 nextTask;
    s32 nextTaskState;
    s32 scheduleFlags;
    void *doneTask;

    doneTask = M2C_FIELD(scheduler, s32 **, 0x278);
    nextTask = 0;
    nextTaskState = 0;
    M2C_FIELD(scheduler, s32 **, 0x278) = NULL;
    M2C_FIELD(doneTask, s32 *, 4) &= ~1;
    __scTaskComplete(scheduler, doneTask);
    scheduleFlags = (M2C_FIELD(scheduler, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(scheduler, s32 **, 0x278) == NULL) {
        scheduleFlags |= 1;
    }
    if (__scSchedule(scheduler, &nextTask, &nextTaskState, scheduleFlags) != scheduleFlags) {
        __scExec(scheduler, nextTask, nextTaskState);
    }
}

