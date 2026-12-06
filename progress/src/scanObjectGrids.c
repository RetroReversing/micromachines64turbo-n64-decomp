extern s32 raceObjectCount;
extern s32 D_800B3018;
extern s32 maxGridCellValue;
extern void *objectListHead;

typedef struct { u8 pad[4]; u16 half; u8 flag; u8 rest[3]; } Entry10;
typedef struct { s32 *node; s16 a; s16 b; s32 value; } Info;
extern Info D_800B3010;

typedef struct { s32 value; u8 pad[620]; } Big624;
extern Big624 D_802082B8[];

typedef struct {
    u8 pad0[0x78];
    s32 rows;
    s32 cols;
    u8 pad1[0x1C];
    Entry10 *entries;
    u8 pad2[4];
    u16 enabled;
    u8 pad3[0x1A];
    void *next;
} Node;

void scanObjectGrids(void) {
    Node *node;
    Info *info;
    s32 *src;
    s32 count, limit;
    s32 i, j, k, idx;
    u16 h;

    maxGridCellValue = 0;
    node = objectListHead;
    if (node != NULL) {
        info = &D_800B3010;
        count = raceObjectCount;
        src = &D_800B3018;
        do {
            if (node->enabled != 0) {
                for (i = 0; i < node->cols; i++) {
                    for (j = 0; j < node->rows; j++) {
                        idx = i + j * node->cols;
                        h = node->entries[idx].half;
                        if ((node->entries[idx].flag != 8) & (h == 1)) {
                            info->node = node;
                            info->a = j;
                            info->b = i;
                            info->value = (s32)&node->entries[i + j * node->cols];
do {
                            limit = count;
                            for (k = 0; k < limit; k++) {
                                D_802082B8[k].value = *src;
                            }
} while (0);
idx = count;
                        }
                        if (maxGridCellValue < h) {
                            maxGridCellValue = h;
                        }
                    }
                }
            }
            node = node->next;
        } while (node != NULL);
    }
}
