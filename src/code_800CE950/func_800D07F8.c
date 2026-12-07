#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct TimedCallback {
    u16 key;
    u16 unk02;
    void (*tick)(struct TimedCallback *);
    struct TimedCallback *next;
    void (*callback)(s32);
    s32 framesLeft;
    s32 arg;
} TimedCallback;

void *popFreeObjectNode();
void runScheduledCallback(TimedCallback *node);

/* Schedules callback(arg) to run after the given number of frames, using a pooled object node. */
void func_800D07F8(s32 frames, void (*callback)(s32), s32 arg) {
    TimedCallback *node;

    node = popFreeObjectNode();
    node->key = 8;
    node->tick = runScheduledCallback;
    node->framesLeft = frames;
    node->callback = callback;
    node->arg = arg;
}
