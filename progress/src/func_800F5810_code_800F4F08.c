extern s32 *raceHudBase;
s32 lcgRandomMod(s32 arg0);
s32 getRacerPlace(s32 arg0);
s32 setHudSlotEntry(s8 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_800F5810_code_800F4F08(s32 arg0)
{
    if (arg0 == 1) goto case1;
    if (arg0 == 0) goto case0;
    if (arg0 == 3) goto case3;
    if (arg0 == 4) goto case4;
    goto end;

case0:
    raceHudBase[0x524 / 4] = -1;
    setHudSlotEntry((s8)getRacerPlace(0), 0, 0, 0);
    return;
case1:
    {
        s32 temp_s0 = (s8)getRacerPlace(0);
        s32 temp_a1 = (lcgRandomMod(2) + 7) & 0xFF;
        setHudSlotEntry(temp_s0, temp_a1, 0, 0);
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
