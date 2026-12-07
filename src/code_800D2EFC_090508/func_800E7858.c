#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Returns the address of a slot table entry. kind selects one of three byte tables
 * in the object at +0x348, +0x368 or +0x388; the entry is picked by the byte at
 * slot index (slot << 1) plus column, and each entry is 8 bytes past a 0x10 header.
 * Returns 0 for an unknown kind. */
/* Returns the address of a slot table entry. kind selects one of three byte tables in the object at +0x348, +0x368 or +0x388; the entry is picked by the byte at slot index (slot << 1) plus column, and each entry is 8 bytes past a 0x10 header. An unknown kind returns an unset value. */ s32 func_800E7858(s32 obj, s16 slot, s16 column, s32 kind) {
    s32 entry;
    s32 offset;
    s32 sel = kind & 0xFF;

    switch (sel) {
    case 0: {
        s32 b = (s32)((u32)obj + (u32)(slot << 1));
        b = *(u8 *)(b + 0x368);
        offset = (b + column) * 8 + 0x10;
        entry = obj + offset;
        break;
    }
    case 2: {
        s32 b = (s32)((u32)obj + (u32)(slot << 1));
        b = *(u8 *)(b + 0x388);
        offset = (b + column) * 8 + 0x10;
        entry = obj + offset;
        break;
    }
    case 1: {
        s32 b = (s32)((u32)obj + (u32)(slot << 1));
        b = *(u8 *)(b + 0x348);
        offset = (b + column) * 8 + 0x10;
        entry = obj + offset;
        break;
    }
    default:
        goto end;
    }
end:
    return entry;
}
