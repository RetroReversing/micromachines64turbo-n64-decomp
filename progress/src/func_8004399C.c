typedef struct { s32 a, b, c; } Vec3i;
typedef struct {
    u8 pad0[0x78];
    Vec3i x78[2];
    u8 pad90[0x618 - 0x90];
    Vec3i x618;
    u8 pad624[0x6E4 - 0x624];
    Vec3i dst[0x32];
    u8 pad93C[0xB28 - 0x93C];
    Vec3i src[0x32];
    u8 padD80[0x1230 - 0xD80];
    Vec3i x1230[3];
} Big;
extern Big *hudSlotTable;

void func_8004399C(void) {
    s32 i;
    i = 0;
    do {
        hudSlotTable->dst[i] = hudSlotTable->src[i];
        i++;
    } while (i < 0x32);
    hudSlotTable->x78[0] = hudSlotTable->x1230[0];
    hudSlotTable->x78[1] = hudSlotTable->x1230[1];
    hudSlotTable->x618 = hudSlotTable->x1230[2];
}
