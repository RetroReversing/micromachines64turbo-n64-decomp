extern s32 raceObjectCount;
extern char racerBufferAddrA[];
extern char racerBufferParamA[];
extern char racerBufferParamB[];
extern char racerBufferDirty[];

s32 findObjectEntry(s32 arg0, s32 arg1) {
    u8 __repair_frame[8];
    char *__base_D_800B2DA8;
    s32 temp_v1;
    s32 var_a2;
    s32 temp;
    s32 temp2;

    var_a2 = 0;
    if (raceObjectCount > 0) {
        do {
            temp2 = var_a2 * 3;
            temp_v1 = temp2 * 4;
            var_a2 += 1;
            temp = temp2;
            if (*(racerBufferParamA + temp_v1) == (arg0 & 0xFF) &&
                *(racerBufferParamB + temp_v1) == (arg1 & 0xFF)) {
                __base_D_800B2DA8 = racerBufferAddrA;
                return *(s32 *)(__base_D_800B2DA8 + temp_v1 +
                                *(racerBufferDirty + temp_v1) * 4);
            }
        } while (var_a2 < raceObjectCount);
    }
    return 0;
}
