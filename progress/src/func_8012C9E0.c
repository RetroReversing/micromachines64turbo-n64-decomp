extern s32 D_80132854;
extern char D_801E5380[];

void *func_8012C9E0(s32 cols, s32 rows) {
    s32 i, j;
    u32 firstRec = D_80132854 * 0x14 + (u32)&D_801E5380;
    u32 rec;

    D_80132854 += cols * rows;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            rec = (i + j * rows) * 0x14 + firstRec;
            *(s16 *)((char *)rec + 0) = 0;
            *(s16 *)((char *)rec + 2) = 0;
        }
    }
    return (void *)firstRec;
}
