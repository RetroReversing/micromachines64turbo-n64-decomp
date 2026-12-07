#include "decompdecomp_sync_984fafd21058bd18a3cc.h"
#line 1 "func.c"
s32 releaseActiveTrigger(void *);
extern void *freeEventList;
extern void *pendingEventList;
s32 func_80069468(void *);
s32 initEventObject(void *);
s32 advanceEventTimer(void *);
s32 restartRacerEffectState(void *);
s32 startActorEventSequence(void *);
s32 resetRacerEffectToState8(void *);
s32 startRacerEffect(void *);
s32 startRacerSceneEvent(void *);
s32 startTimedObjectSound(void *);
s32 resetRacerEffectToState10(void *);
s32 resetRacerEffectToState11(void *);
extern void *D_800C41E0;
extern void *D_800C41E4;

/* Finds the pending event whose id matches actor->0x216, runs its handler by type,
 * unlinks it from pendingEventList, returns it to freeEventList, and clears its trigger. */
void func_80071C38(void *actor) {
    u16 eventType;
    void *event;
    void *prev;

    event = pendingEventList;
    if (event == NULL) {
        return;
    }
    while (*(u16 *)((s8 *)event + 4) != (s16) (*(u16 *)((s8 *)actor + 0x216))) {
        event = (*(s32 **)((s8 *)event + 8));
        if (event == NULL) {
            return;
        }
    }
    eventType = (*(u16 *)((s8 *)event + 0));
    switch (eventType) {
    case 1: initEventObject(actor); break;
    case 2: advanceEventTimer(actor); break;
    case 3: restartRacerEffectState(actor); break;
    case 5: startActorEventSequence(actor); break;
    case 6: startRacerEffect(actor); break;
    case 7: startRacerSceneEvent(actor); break;
    case 8: resetRacerEffectToState8(actor); break;
    case 9: startTimedObjectSound(actor); break;
    case 10: resetRacerEffectToState10(actor); break;
    case 11: resetRacerEffectToState11(actor); break;
    }
    (*(u16 *)((s8 *)actor + 0x258)) = (u16) (*(u16 *)((s8 *)event + 2));
    if (event == pendingEventList) {
        pendingEventList = (*(s32 **)((s8 *)event + 8));
    } else {
        prev = pendingEventList;
        if ((*(s32 *)((s8 *)prev + 8)) != event) {
            do {
                prev = (*(s32 **)((s8 *)prev + 8));
            } while ((*(s32 *)((s8 *)prev + 8)) != event);
        }
        (*(s32 **)((s8 *)prev + 8)) = (void *) (*(s32 **)((s8 *)event + 8));
    }
    (*(s32 **)((s8 *)event + 8)) = (void *) freeEventList;
    freeEventList = event;
    releaseActiveTrigger(actor);
}

