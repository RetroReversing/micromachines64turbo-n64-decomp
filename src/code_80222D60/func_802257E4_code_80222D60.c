#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setPlayerSlotData();
extern char racerSlotBase[];
extern char hudSlots[];
extern char D_8012BCF8[];
typedef struct { s32 v[6]; s32 a; s32 pad[4]; s32 b; } SetupEntry;
extern SetupEntry racerSetupEntries[];
#define D_802286A8 ((u16 *) ((char *) racerSetupEntries - 0x8C))
#define D_802286C0 ((u16 *) ((char *) racerSetupEntries - 0x74))

void func_802257E4_code_80222D60(s32 arg0_in, s32 arg1_in, s32 arg2_in, s32 arg3_in) {
    s8 arg0 = arg0_in;
    u8 arg1 = arg1_in;
    u8 arg2 = arg2_in;
    s16 arg3 = arg3_in;
    s32 a2;
    char *p;
    char *q;
    s32 *b;
    s32 w;

    if ((u8) arg0_in < 8) {
        if (arg2 != 0) {
            a2 = racerSetupEntries[(s8) arg0_in].a;
            p = racerSlotBase + (s16) arg3_in * 0xB80;
        } else {
            w = arg0;
            b = (s32 *) racerSetupEntries;
            q = (char *) b + w * 48;
            a2 = *(s32 *) (q + arg1 * 4);
            p = hudSlots + w * 0xB80;
        }
        if (*(s32 *) (p + 0x870) != a2 || *(u8 *) (p + 0x87A) != 0) {
            setPlayerSlotData(p, a2, 0);
            if (arg2 != 0) {
                D_802286C0[arg3] = arg1;
            } else {
                D_802286A8[arg0] = arg1;
            }
            if (arg1 == 0xA) {
                setPlayerSlotData(D_8012BCF8, racerSetupEntries[arg0].b, 0);
            }
        }
    }
}

