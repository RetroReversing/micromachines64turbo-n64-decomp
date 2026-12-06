s32 lcgRandomMod();
s32 func_8006D79C();
void *allocObjectNode();
extern s32 effectSpawnLimit;
extern s16 effectVelocity[];

void spawnJitteredEffect(void *arg0, void *arg1) {
    void *temp_v0;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    u8 t;

    effectVelocity[0] = 0;
    effectVelocity[1] = 0x400;
    effectVelocity[2] = 0;
    if (effectSpawnLimit > 0) {
        temp_v0 = allocObjectNode();
        if (temp_v0 != NULL) {
            *(s32 *)((s8 *)temp_v0 + 0) = *(s32 *)((s8 *)arg0 + 0) << 8;
            *(s32 *)((s8 *)temp_v0 + 4) = *(s32 *)((s8 *)arg0 + 4) << 8;
            *(s32 *)((s8 *)temp_v0 + 8) = *(s32 *)((s8 *)arg0 + 8) << 8;
            t0 = lcgRandomMod(0x2000);
            t3 = *(s32 *)((s8 *)temp_v0 + 0) - 0x1000;
            *(s32 *)((s8 *)temp_v0 + 0) = t3 + t0;
            t1 = lcgRandomMod(0x2000);
            t4 = *(s32 *)((s8 *)temp_v0 + 4) - 0x1000;
            *(s32 *)((s8 *)temp_v0 + 4) = t4 + t1;
            t2 = lcgRandomMod(0x1000);
            t5 = *(s32 *)((s8 *)temp_v0 + 8) - 0x1000;
            *(s32 *)((s8 *)temp_v0 + 8) = t5 + t2;
            *(s32 *)((s8 *)temp_v0 + 0x10) = *(s32 *)((s8 *)temp_v0 + 0) >> 8;
            *(s32 *)((s8 *)temp_v0 + 0x14) = *(s32 *)((s8 *)temp_v0 + 4) >> 8;
            *(s32 *)((s8 *)temp_v0 + 0x18) = *(s32 *)((s8 *)temp_v0 + 8) >> 8;
            *(u16 *)((s8 *)temp_v0 + 0x30) = *(u16 *)((s8 *)arg1 + 0x3C);
            *(u16 *)((s8 *)temp_v0 + 0x32) = *(u16 *)((s8 *)arg1 + 0x3E);
            *(u16 *)((s8 *)temp_v0 + 0x34) = *(u16 *)((s8 *)arg1 + 0x40);
            *(s16 *)((s8 *)temp_v0 + 0x3C) = 0;
            *(s16 *)((s8 *)temp_v0 + 0x46) = 0x1C;
            t = lcgRandomMod(8) + 0x26;
            *(s32 *)((s8 *)temp_v0 + 0x4C) = func_8006D79C(arg0, effectVelocity, 0x50, 0x50, 1, 1, 0xFF, 0xD2, 0x96, 0xFA, t);
            *(s16 *)((s8 *)temp_v0 + 0x50) = 0x14;
        }
    }
}
