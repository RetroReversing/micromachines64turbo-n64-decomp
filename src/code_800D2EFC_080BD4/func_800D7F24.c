#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Track marker object: steps along the track table and aims at the next track point.
 * The track indices live at 0x7C-0x80. */
typedef struct TrackMarker {
    u8 pad00[0x46];
    s16 unk46;
    u8 pad48[4];
    s32 racer;
    u8 pad50[0x2C];
    u16 firstIndex;
    u16 curIndex;
    u16 lastIndex;
    u16 heading;
    s16 unk84;
    u8 unk86;
} TrackMarker;

void *allocObjectNode();                              /* extern */
M2C_UNK advanceTrackMarker(void *);                      /* extern */

/* Allocates a track marker for racer and sets its track range, flags and first step. Returns the marker, or NULL when allocation fails. */
void *func_800D7F24(s32 racer, s16 firstIndex, s16 lastIndex, s16 value84, u8 value86) {
    TrackMarker *marker;

    if (racer != 0) {
        marker = allocObjectNode();
        if (marker != NULL) {
            marker->firstIndex = firstIndex;
            marker->curIndex = firstIndex;
            marker->lastIndex = lastIndex;
            marker->racer = racer;
            marker->unk84 = value84;
            marker->unk86 = value86;
            marker->unk46 = 0xF;
            advanceTrackMarker(marker);
        }
    }
    return marker;
}

