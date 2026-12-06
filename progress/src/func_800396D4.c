u32 func_800296B0(u32);
void queueSfxSlot(s32, s32, s32, s32, u8);
void func_8003F6D0(void *, void *, s32, s32);
extern u8 altSoundMode;
extern u8 racePhysicsActive;
extern s32 engineSfxTable[];
int abs(int);

s32 func_800396D4(void *arg0)
{
    s32 t0;
    s32 v0;
s32 __repair_phase_v0;
    s32 s4;
    s32 s3;
    

    if (*(s32 *)((char *)arg0 + 0x30) == 0) {
        *(s32 *)((char *)arg0 + 0x30) = 3;
        v0 = *(s32 *)((char *)arg0 + 0x1CC);
        s4 = 0;
        if ((((v0 == 4) | (v0 == 8)) != 0) && (racePhysicsActive != 0)) {
            do { s3 = abs(*(s32 *)((char *)arg0 + 0x88));
            if (s3 >= 0x1771) {
                s3 = 0x1770;
            }
            { 
 t0 = (s32)(func_800296B0(0x7FFF) % 32767u); s4 = t0 * s3; s4 = s4 / 30000; }
            { s32 t1;
 t1 = (s32)(func_800296B0(0x7FFF) % 32767u); *(s32 *)((char *)arg0 + 0x34) = (t1 - 0x4000) * s3 / 30000; }
            { 
 t0 = (s32)(func_800296B0(0x7FFF) % 32767u); *(s32 *)((char *)arg0 + 0x38) = (t0 - 0x4000) * s3 / 30000; }
            s3 = *(s32 *)((char *)arg0 + 0x1DC) * 0xDAC;
            func_8003F6D0(arg0, (char *)arg0 + 0x3C, s3 / 0x1000, 0x258);
            v0 = abs(*(s32 *)((char *)arg0 + 0x34)); } while (0);
            if (v0 < 0x65) {
                v0 = abs(*(s32 *)((char *)arg0 + 0x38));
                if (v0 >= 0x65) {
                    goto block_15;
                }
            } else {
block_15:
                if (altSoundMode == 0) {
                    if (*(s16 *)((char *)arg0 + 0x120) == 0) {
                        goto block_19;
                    }
                } else if (*(s16 *)((char *)arg0 + 0x216) == 0) {
block_19:
                    queueSfxSlot(1, 1, 2, engineSfxTable[*(s16 *)((char *)arg0 + 0x216)], 8);
                }
            }
        } else {
            *(s32 *)((char *)arg0 + 0x34) = 0;
            *(s32 *)((char *)arg0 + 0x38) = 0;
        }
        *(s32 *)((char *)arg0 + 0x2C) = (s4 - *(s32 *)((char *)arg0 + 0x28)) / *(s32 *)((char *)arg0 + 0x30);
    }
    *(s32 *)((char *)arg0 + 0x28) = *(s32 *)((char *)arg0 + 0x28) + *(s32 *)((char *)arg0 + 0x2C);
    *(s32 *)((char *)arg0 + 0x30) = *(s32 *)((char *)arg0 + 0x30) - 1;
    __repair_phase_v0 = *(s32 *)((char *)arg0 + 0x28);
    if (__repair_phase_v0 < 0) {
        __repair_phase_v0 += 0xFF;
    }
    return *(s32 *)((char *)arg0 + 0xDC) - (__repair_phase_v0 >> 8);
}
