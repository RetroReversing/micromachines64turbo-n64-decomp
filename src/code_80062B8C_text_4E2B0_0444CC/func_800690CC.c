#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 playSfxAtPosition(s32, s32, s32, void *); /* extern */
s32 initEventObject(void *);                 /* extern */
s32 initRacerEventObjects(void);                    /* extern */
s32 advanceEventTimer(void *);                 /* extern */
s32 advanceRacerEventObjects(void);                    /* extern */
s32 startActorEventSequence(void *);                 /* extern */
s32 resetRacerEffectToState8(void *);                 /* extern */
s32 startRacerEffect(void *);                 /* extern */
s32 startRacerSceneEvent(void *);                 /* extern */
s32 startRacerSceneEvents(void);                    /* extern */
s32 startTimedObjectSound(void *);                 /* extern */
s32 resetRacerEffectToState10(void *);                 /* extern */
s32 resetRacerEffectToState11(void *);                 /* extern */
s32 startRacerHudScenes(void);                    /* extern */
s32 spawnJitterOnIdleRacers();                            /* extern */
extern void *activeTriggerList;

/* Runs the action of a trigger record for an actor, unless the actor is already in activeTriggerList; then sets the trigger's owner and timer and plays a sound at the actor. */
void func_800690CC(void *actor, s32 triggerRec) {
    s32 trigger;
    s32 actorId;
    s32 actorRegistered;
    u16 triggerType;
    void *node;

    trigger = triggerRec;
    node = activeTriggerList;
    actorRegistered = 0;
    if (node != NULL) {
        actorId = (*(s16 *)((s8 *)actor + 0x216));
        do {
            if ((*(s16 *)((s8 *)node + 8)) == actorId) {
                actorRegistered = 1;
            }
            node = (*(s32 **)((s8 *)node + 0xC));
        } while (node != NULL);
    }
    if (!(actorRegistered & 0xFF)) {
        triggerType = (*(u16 *)((s8 *)trigger + 0));
        switch (triggerType) {
        case 1:
            initEventObject(actor);
            break;
        case 2:
            advanceEventTimer(actor);
            break;
        case 5:
            startActorEventSequence(actor);
            (*(u8 *)((s8 *)actor + 0x260)) = 1;
            break;
        case 6:
            startRacerEffect(actor);
            break;
        case 7:
            startRacerSceneEvent(actor);
            break;
        case 3:
        case 8:
            resetRacerEffectToState8(actor);
            break;
        case 9:
            startTimedObjectSound(actor);
            break;
        case 10:
            resetRacerEffectToState10(actor);
            break;
        case 11:
            resetRacerEffectToState11(actor);
            break;
        case 12:
            initRacerEventObjects();
block_21:
            spawnJitterOnIdleRacers();
            break;
        case 13:
            advanceRacerEventObjects();
            goto block_21;
        case 14:
            startRacerSceneEvents();
            goto block_21;
        case 15:
            startRacerHudScenes();
            {
            spawnJitterOnIdleRacers();break;}
        }
        if ((*(s32 **)((s8 *)trigger + 4)) != NULL) {
            (*(s16 *)((s8 *)trigger + 8)) = (u16) (*(s16 *)((s8 *)actor + 0x216));
            (*(u8 *)((s8 *)(*(s32 **)((s8 *)(*(s32 **)((s8 *)trigger + 4)) + 0x58)) + 0x6E)) = 0;
            (*(u16 *)((s8 *)(*(s32 **)((s8 *)trigger + 4)) + 0x46)) = 0xFFFF;
            if ((u16) (*(u16 *)((s8 *)trigger + 0)) >= 0xCU) {
                (*(u16 *)((s8 *)(*(s32 **)((s8 *)trigger + 4)) + 0x5E)) = 0x258;
            } else {
                (*(u16 *)((s8 *)(*(s32 **)((s8 *)trigger + 4)) + 0x5E)) = 0x12C;
            }
        }
        playSfxAtPosition(0x1E, 0, 0x80, actor + 0xD4);
    }
}

