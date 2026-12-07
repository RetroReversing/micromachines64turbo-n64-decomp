#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 raceHudPage;

/* Returns whether a race HUD entry is shown on the current page: entries 38 and 39 are hidden on page 0x47, and entry 31 is hidden on page 0x3F. */
s32 func_800473BC(s32 entryId) {
    s32 visible;
    s32 pageId;
    s16 entry = (s16) entryId;
    pageId = raceHudPage;
    if ((pageId == 0x47) && ((u32)((unsigned short)(entry - 0x26)) < 2U)) { visible = 0; goto done; }
    do { do { entryId = raceHudPage; } while (0); } while (0);
    visible = 1;
    pageId = 0x3F;
    if (entryId == pageId) visible = entry != 0x1F;
done:
    return visible;
}

