#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8006FA60 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in serviceMailboxCommands in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
s32 func_80027F68(u32, u32);
s32 piReadWord(u32);
void spinDelay(s32);
void dmaCopyRegions(s32);
s32 func_80028F94(void);
void func_80028FA0(s32);
extern s32 D_8009AD88;
extern u8 D_8009AF30;
extern u8 D_8009AF32;

/* Polls the PI command mailbox and dispatches each command: 2 is acknowledged on its own, commands 16-24 update sound/flag state, and the mailbox is cleared after each one. */ /* Polls the PI command mailbox and runs each command the cart sends: 2 ends the current session, 16-24 change sound/flag state, and anything else is acknowledged and waited on until the mailbox clears. */ void serviceMailboxCommands(void)
{
    s32 command;
    s32 keepRunning;

    do {
        keepRunning = 1;
        while ((command = piReadWord(0xB1FFFFF0)) == 0) {
            spinDelay(1000);
        }
        if (command == 2) {
            func_80027F68(0xB1FFFFFC, 0);
            spinDelay(1000);
        } else {
            func_80027F68(0xB1FFFFFC, 0x101);
            while (piReadWord(0xB1FFFFF0) == command) {
                spinDelay(500);
            }
            if (piReadWord(0xB1FFFFF0) == 2) {
                func_80027F68(0xB1FFFFFC, 0);
            } else {
                switch (command) {
                case 16:
                    break;
                case 17:
                    keepRunning = 0;
                    break;
                case 18:
                    D_8009AF30 = 0;
                    D_8009AF32 = 0;
                    D_8009AD88 &= ~1;
                    func_80028FA0(func_80028F94() & ~1);
                    break;
                case 19:
                    D_8009AF32 = 0;
                    D_8009AF30 = 0;
                    break;
                case 20:
                    D_8009AF32 = 0xFF;
                    break;
                case 21:
                    D_8009AF32 = 0;
                    break;
                case 22:
                    func_80027F68(0xB1FE0000, (D_8009AF32 << 24) | (D_8009AF30 << 16));
                    break;
                case 23:
                    dmaCopyRegions(2);
                    break;
                case 24:
                    dmaCopyRegions(1);
                    break;
                }
                func_80027F68(0xB1FFFFFC, 0);
                while (piReadWord(0xB1FFFFF0) == 1) {
                    spinDelay(500);
                }
            }
        }
    } while (keepRunning != 0 || D_8009AF32 == 0);
}

