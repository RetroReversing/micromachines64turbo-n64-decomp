/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findHudEntry();
extern char hudGroupCounts[];
extern char hudGroupEntryIds[];

void func_800EB0A8(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 var_a2;
    s32 var_v1;

    var_a2 = 0;
    for (var_v1 = 0; var_v1 < arg0; var_v1++)
    {
      var_a2 += *(hudGroupCounts + var_v1);
    }
    var_a2 = (arg1) + (var_a2);
    findHudEntry(*(hudGroupEntryIds + var_a2));
}
