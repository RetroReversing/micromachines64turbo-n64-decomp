#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8002846C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABA9C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791FC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scExec in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in scStartTasks in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void osWritebackDCacheAll(void);
u64 osGetTime(void);
void osSpTaskLoad(void *);
void osSpTaskStartGo(void *);
s32 osDpSetNextBuffer(void *, u64);
extern s32 gDpNextBufferPending;
extern s32 D_8009A3A8;

typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask_t_;

typedef struct OSScTask_s {
    struct OSScTask_s *next;
    u32 state;
    u32 flags;
    void *framebuffer;
    OSTask_t_ list;
    void *msgQ;
    void *msg;
    u64 startTime;
} OSScTask_;

/* Starts the next RSP task if there is one, then sets the DP output buffer for the next DP task and records both as current in the scheduler. */
void __scExec(void *scheduler, void *rspTaskNext, void *dpTaskNext) {
    OSScTask_ *rspTask = rspTaskNext;
    OSScTask_ *dpTask = dpTaskNext;

    if (rspTask) {
        if (rspTask->list.type == 2) {
            osWritebackDCacheAll();
        }
        rspTask->state &= ~(0x10 | 0x20);
        rspTask->startTime = osGetTime();
        osSpTaskLoad(&rspTask->list);
        osSpTaskStartGo(&rspTask->list);
        *(OSScTask_ **)((u8 *)scheduler + 0x274) = rspTask;
        if (rspTask == dpTask) {
            *(OSScTask_ **)((u8 *)scheduler + 0x278) = dpTask;
        }
    }

    if (dpTask && (dpTask != rspTask)) {
        osDpSetNextBuffer(dpTask->list.output_buff, *dpTask->list.output_buff_size);
        gDpNextBufferPending = 1;
        D_8009A3A8 = 0;
        *(OSScTask_ **)((u8 *)scheduler + 0x278) = dpTask;
    }
}
