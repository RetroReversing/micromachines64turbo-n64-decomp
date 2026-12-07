#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 *raceHudBase;
s32 lcgRandomMod(s32 arg0);
s32 getRacerPlace(s32 arg0);
s32 setHudSlotEntry(s8 arg0, s32 arg1, s32 arg2, s32 arg3);
/* Updates the HUD slot for the player's race place from a HUD state: 0 clears the place marker, 1 picks a random slot from 7 to 8, 3 selects slot 4 and 4 selects slot 10. */
void func_800F5810_code_800F4F08(s32 hudState)
{
    if (hudState == 1) goto case1;
    if (hudState == 0) goto case0;
    if (hudState == 3) goto case3;
    if (hudState == 4) goto case4;
    goto end;

case0:
    raceHudBase[0x524 / 4] = -1;
    setHudSlotEntry((s8)getRacerPlace(0), 0, 0, 0);
    return;
case1:
    {
        s32 place = (s8)getRacerPlace(0);
        s32 randomSlot = (lcgRandomMod(2) + 7) & 0xFF;
        setHudSlotEntry(place, randomSlot, 0, 0);
    }
    return;
case3:
    setHudSlotEntry((s8)getRacerPlace(0), 4, 0, 0);
    return;
case4:
    setHudSlotEntry((s8)getRacerPlace(0), 10, 0, 0);
end:
    return;
}
