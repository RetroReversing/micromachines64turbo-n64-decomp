s32 loadAssetRecordBlock();
s32 func_80044244();
extern u8 altSoundMode;
extern s32 raceObjectCount;
extern s32 D_80094274;
extern char racerBufferAddrA[];
extern char racerBufferAddrB[];
extern char racerBufferParamA[];
extern char racerBufferParamB[];
extern char racerBufferDirty[];
extern char D_802082C5[];
extern char D_802082C6[];
extern char D_802082DF[];

void func_80043E70(void) {
    s16 temp_a0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s0;

    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 pad[4];

    var_s1 = 0;
    if (raceObjectCount > 0)
    {
        do
        {
            var_s0 = var_s1 * 2;
            temp_s0 = (var_s0 + var_s1) * 4;
            temp_v0 = var_s1 * 0x270;
            *(racerBufferParamA + temp_s0) = *(D_802082C5 + temp_v0);
            *(racerBufferParamB + temp_s0) = *(D_802082DF + temp_v0);
            var_s1 += 1;
            loadAssetRecordBlock(D_80094274, *(racerBufferParamA + temp_s0), *(racerBufferParamB + temp_s0));
            *(s32 *)(racerBufferAddrA + temp_s0) = D_80094274;
            temp_a0 = D_80094274 + 0x20;
            D_80094274 = temp_a0;
            loadAssetRecordBlock(temp_a0, *(racerBufferParamA + temp_s0), *(racerBufferParamB + temp_s0));
            *(s32 *)(racerBufferAddrB + temp_s0) = D_80094274;
            D_80094274 += 0x20;
            *(racerBufferDirty + temp_s0) = 0;
        } while (var_s1 < raceObjectCount);
    }
    if (altSoundMode != 0)
    {
      var_s0 = 1;
    }
    else
    {
        var_s0 = raceObjectCount;
    }
    var_s1_2 = 0;
    if (var_s0 > 0)
    {
        loop_1: {
            var_v0 = var_s1_2 * 4;
            temp_a0_2 = *(s16 *)(D_802082C6 + ((((var_v0 + var_s1_2) * 8) - var_s1_2) * 0x10));
            temp_a1 = *(s32 *)(racerBufferAddrA + (var_s1_2 * 0xC));
            var_s1_2 += 1;
            func_80044244(temp_a0_2, temp_a1);
        } if (var_s1_2 < var_s0) { goto loop_1; }
    }
}
