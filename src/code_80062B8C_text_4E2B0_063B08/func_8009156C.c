#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct Node8009156C {
    struct Node8009156C *field0;
    struct Node8009156C *field4;
    s32 field8;
} Node8009156C;

extern Node8009156C *audioTimerList;
extern Node8009156C *audioTimerFreeList;
extern s32 audioPendingMsgs;
extern s32 audioMsgQueue;
extern s32 osRecvMesg(s32 *, s32 *, s32);

/* Audio thread helper: drains audioPendingMsgs from audioMsgQueue, then counts down each active timer node and moves expired nodes from audioTimerList to audioTimerFreeList. */ void func_8009156C(void) {
    s32 msg;
    Node8009156C *node;
    Node8009156C *nextNode;

    while (audioPendingMsgs != 0) {
        osRecvMesg(&audioMsgQueue, &msg, 0);
        --audioPendingMsgs;
    }
    node = audioTimerList;
    while (node != NULL) {
        --node->field8;
        if (node->field8 == 0) {
            nextNode = node->field4;
            if (node->field4 != NULL) {
                node->field4->field0 = node->field0;
            }
            if (node->field0 != NULL) {
                node->field0->field4 = node->field4;
            } else {
                audioTimerList = node->field4;
            }
            node->field0 = NULL;
            node->field4 = audioTimerFreeList;
            audioTimerFreeList = node;
            node = nextNode;
        } else {
            node = node->field4;
        }
    }
}

