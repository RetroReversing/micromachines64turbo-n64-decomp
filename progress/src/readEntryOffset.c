typedef struct {
    char pad0[0x74];
    s32 *field_74;
    char pad78[0x0C];
    s32 field_84;
} Rec0;

typedef struct {
    char pad0[0x1C];
    s32 field_1C;
} Rec1;

/* Reads a 1- or 2-byte packed index from the stream and stores the byte offset of that entry (6 bytes each, past the table header) in obj. */ u8 *readEntryOffset(void *obj, u8 *src)
{
    s32 index;
    index = (s32)*src++;
    if (index >= 0x80) {
        index &= 0x7F;
        index = index << 8;
        index = index | *src++;
    }
    ((Rec0 *)obj)->field_84 = ((Rec1 *)((Rec0 *)obj)->field_74)->field_1C + index * 6;
    return src;
}

