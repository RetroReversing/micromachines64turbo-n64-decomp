extern u8 racerBufferDirty[];
extern char racerBufferAddrA[];

void func_80044280(s32 arg0, u16 *arg1) {
    s32 off;
    s32 idx;
    char *base;

    off = arg0 * 12;
    idx = racerBufferDirty[off];
    base = racerBufferAddrA;
    idx = idx * 4;
    base = base + off;
    *(u16 *)(*(s32 *)(idx + (s32) base) + 0x10) = arg1[0];
    *(u16 *)(*(s32 *)(racerBufferDirty[off] * 4 + (s32) base) + 0x12) = arg1[1];
    *(u16 *)(*(s32 *)(racerBufferDirty[off] * 4 + (s32) base) + 0x14) = arg1[2];
}
