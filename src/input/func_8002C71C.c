#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 savePrevPadState();
s32 clearPadErrorBits();
s32 osContGetReadData();
extern char contPadRawData[];
extern char contStickState[];
extern char contButtonState[];
extern struct { s32 value; } contPollCount;
extern struct { u8 value; } contConnectedMask;

/* Polls the controllers once per frame and updates each connected port's stick position (with a dead zone) and its button state. */ void func_8002C71C(void) {
    s32 stickDelta;
    s32 stickDeltaY;
    s32 stickY;
    u16 buttonsNow;
    u16 edgeBits;
    u32 port;
    void *padEntry;
    void *buttonEntry;
    void *stickEntry;

    osContGetReadData(contPadRawData);
    clearPadErrorBits();
    { port = 0; }
    do {
        if (((s32) contConnectedMask.value >> port) & 1) {
            { { padEntry = (port * 6) + contPadRawData; } }
            { stickEntry = (port * 8) + contStickState; }
            buttonEntry = (port * 0x10) + contButtonState;
            if ((M2C_FIELD(padEntry, s8 *, 2)) >= 0xB) {
                stickDelta = M2C_FIELD(stickEntry, s32 *, 0) - 0xA;
                M2C_FIELD_PTR(stickEntry, s32 *, 0) = (s32) (stickDelta + (M2C_FIELD(padEntry, s8 *, 2)));
            } else if ((M2C_FIELD(padEntry, s8 *, 2)) < -0xA) {
                stickDelta = M2C_FIELD(stickEntry, s32 *, 0) + 0xA;
                M2C_FIELD_PTR(stickEntry, s32 *, 0) = (s32) (stickDelta + (M2C_FIELD(padEntry, s8 *, 2)));
            }
            { stickY = M2C_FIELD(padEntry, s8 *, 3); }
            if (stickY >= 0xB) {
                stickDeltaY = M2C_FIELD(stickEntry, s32 *, 4) - 0xA;
                M2C_FIELD_PTR(stickEntry, s32 *, 4) = (s32) (stickDeltaY + stickY);
            } else if (stickY < -0xA) {
                stickDeltaY = M2C_FIELD(stickEntry, s32 *, 4) + 0xA;
                M2C_FIELD_PTR(stickEntry, s32 *, 4) = (s32) (stickDeltaY + stickY);
            }
            M2C_FIELD(buttonEntry, u16 *, 0) = (u16) M2C_FIELD(buttonEntry, u16 *, 2);
            buttonsNow = M2C_FIELD(padEntry, u16 *, 0);
            M2C_FIELD(buttonEntry, u16 *, 2) = buttonsNow;
            edgeBits = M2C_FIELD(buttonEntry, u16 *, 4) | ((M2C_FIELD(buttonEntry, u16 *, 2)) ^ M2C_FIELD(buttonEntry, u16 *, 0));
            M2C_FIELD(buttonEntry, u16 *, 4) = edgeBits;
            M2C_FIELD(buttonEntry, u16 *, 6) |= (edgeBits & M2C_FIELD(buttonEntry, u16 *, 2));
            M2C_FIELD(buttonEntry, u16 *, 8) |= (M2C_FIELD(buttonEntry, u16 *, 4) & ~M2C_FIELD(buttonEntry, u16 *, 2));
            M2C_FIELD(buttonEntry, u16 *, 0xE) &= M2C_FIELD(buttonEntry, u16 *, 2);
        }
        { port += 1; }
    } while (port < 4U);
    savePrevPadState();
    contPollCount.value += 1;
}

