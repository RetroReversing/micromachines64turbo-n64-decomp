s32 playSfxAtPosition(s32, s32, s32, void *);
s32 func_800399C4(s32, s32, s32);
s32 applyRacerCollision(void *, void *, s32, s32);
s32 atan2Angle(s32, s32);
s32 respawnCarOnTrack(void *, s32);
s32 func_80070AF8(void *);
int abs(int);
s32 func_8003E29C(void *arg0, void *arg1) {
    s32 b = 0x1E, a = 0x1E;
    s32 temp_s2, temp_s3, temp_v0, var_v0;
    u16 temp_v1;
    if ((*(s32 *)((s8 *)arg0 + 0x138)) != (*(s32 *)((s8 *)arg1 + 0x138))) goto fail;
    if ((*(u16 *)((s8 *)arg0 + 0x160)) != 0) goto fail;
    if ((*(u16 *)((s8 *)arg1 + 0x160)) != 0) goto fail;
    if ((*(u8 *)((s8 *)arg0 + 0x12E)) != 0) goto fail;
    if ((*(u8 *)((s8 *)arg1 + 0x12E)) != 0) goto fail;
    if ((*(u8 *)((s8 *)arg0 + 0x12C)) != 0) goto fail;
    if ((*(u8 *)((s8 *)arg1 + 0x12C)) != 0) goto fail;
    var_v0 = abs((*(s32 *)((s8 *)arg1 + 8)) - (*(s32 *)((s8 *)arg0 + 8)));
    if (var_v0 >= 0x1389) goto fail;
    goto main_body;
fail:
    return 0x7FFFFFFF;
main_body:
    temp_s3 = (s32) ((*(s32 *)((s8 *)arg1 + 0)) - (*(s32 *)((s8 *)arg0 + 0))) >> 8;
    temp_s2 = (s32) ((*(s32 *)((s8 *)arg1 + 4)) - (*(s32 *)((s8 *)arg0 + 4))) >> 8;
    temp_v0 = func_800399C4(temp_s3, temp_s2, 0);
    if (temp_v0 < b + a) {
        temp_v1 = (*(u16 *)((s8 *)arg1 + 0x24A));
        if (temp_v1 == 5) {
            if ((*(u16 *)((s8 *)arg0 + 0x24A)) != temp_v1) {
                playSfxAtPosition(0x13, 0, 0x80, arg0 + 0xD4);
                respawnCarOnTrack(arg0, 2);
                goto epilogue;
            }
            goto block_18;
        }
        if ((*(u16 *)((s8 *)arg0 + 0x24A)) == 5) {
block_18:
            if ((*(u16 *)((s8 *)arg1 + 0x24A)) != 5) {
                playSfxAtPosition(0x13, 0, 0x80, arg1 + 0xD4);
                respawnCarOnTrack(arg1, 2);
                goto epilogue;
            }
            goto block_22;
        }
block_22:
        applyRacerCollision(arg0, arg1, atan2Angle(temp_s3, temp_s2), (b + a - temp_v0) + 2);
        (*(s8 *)((s8 *)arg0 + 0xA2)) = 1;
        (*(s8 *)((s8 *)arg1 + 0xA2)) = 1;
        if ((*(u16 *)((s8 *)arg0 + 0x24A)) == 6) {
            func_80070AF8(arg0);
        }
        if ((*(u16 *)((s8 *)arg1 + 0x24A)) == 6) {
            func_80070AF8(arg1);
        }
epilogue:
        return temp_v0;
    }
    return temp_v0;
}
