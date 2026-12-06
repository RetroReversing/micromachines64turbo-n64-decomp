typedef struct { s32 a, b, c; } Vec3i;
typedef struct {
    u8 pad0[0x72C];
    Vec3i x72C;
    u8 pad738[0x75C - 0x738];
    Vec3i dst[0x60];
    u8 padBDC[0xDA4 - 0xBDC];
    Vec3i src[0x60];
    Vec3i x1224;
} Big;
extern Big *hudSlotTable;

void func_80043A48(void) {
    s32 i;
    i = 0;
    do {
        hudSlotTable->dst[i] = hudSlotTable->src[i];
        i++;
    } while (i < 0x60);
    hudSlotTable->x72C = hudSlotTable->x1224;
}
