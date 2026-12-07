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

M2C_UNK dispatchTriggerEvent(void *, void *);              /* extern */
extern void *activeTriggerList;

int abs(int);
/* Walks the active trigger list and dispatches each trigger inside the object's box that passes its checks. */ void func_80068F50(void *object) {
    s32 rangeZ;
    s32 dx;
    s32 dy;
    s32 dz;
    void *triggerPos;
    void *nextTrigger;
    void *trigger;

    if ((M2C_FIELD(object, u8 *, 0x130) == 0) && (M2C_FIELD(object, u16 *, 0x160) == 0) && (M2C_FIELD(object, u8 *, 0x12E) == 0)) {
        trigger = activeTriggerList;
        rangeZ = (-(M2C_FIELD(object, s32 *, 0x1C) >= 0x3A99) & 0xFA00) | 0x3200;
        if (trigger != NULL) {
            do {
                nextTrigger = M2C_FIELD(trigger, M2C_UNK **, 0xC);
                if (M2C_FIELD(trigger, s16 *, 8) < 0) {
                    triggerPos = M2C_FIELD(trigger, M2C_UNK **, 4);
                    dx = abs(M2C_FIELD(object, s32 *, 0) - M2C_FIELD(triggerPos, s32 *, 0));
                    if (dx < 0x3200) {
                        dy = abs(M2C_FIELD(object, s32 *, 4) - M2C_FIELD(triggerPos, s32 *, 4));
                        if (dy < 0x3200) {
                            dz = abs(M2C_FIELD(object, s32 *, 8) - M2C_FIELD(triggerPos, s32 *, 8));
                            if ((dz < rangeZ) && (((M2C_FIELD(trigger, s16 *, 0xA) != M2C_FIELD(object, s16 *, 0x216)) && ((u16) M2C_FIELD(trigger, u16 *, 0) < 0xCU)) || (M2C_FIELD(M2C_FIELD(trigger, M2C_UNK **, 4), u16 *, 0x5E) == 0))) {
                                dispatchTriggerEvent(object, trigger);
                            }
                        }
                    }
                }
                trigger = nextTrigger;
            } while (trigger != NULL);
        }
    }
}

