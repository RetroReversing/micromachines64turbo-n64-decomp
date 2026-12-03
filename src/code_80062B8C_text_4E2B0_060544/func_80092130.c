#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80014FC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099DC0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097810 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80141668 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098C80 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C57D0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E5D0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800140C0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EB70 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800075D0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CA80 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80276AA8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075300 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800949A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079C80 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6EE0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065570 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047070 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C2E0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076210 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021870 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069800 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B02C0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019F90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F810 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alHeapInit in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* ALHeap: base is the aligned start, cur the next free byte, len the total size, count the number of allocations. */
typedef struct ALHeap { u8 *base; u8 *cur; s32 len; s32 count; } ALHeap;

/* Sets up an audio heap over the buffer at heap, aligning its start to 16 bytes. */
void func_80092130(ALHeap *heap, void *start, s32 len) {
    s32 align;

#ifdef PORT
    align = 0x10 - ((uintptr_t)start & 0xF);
#else
    align = 0x10 - ((s32)start & 0xF);
#endif
    if (align != 0x10) {
        heap->base = (u8 *)start + align;
    } else {
        heap->base = start;
    }
    heap->len = len;
    heap->count = 0;
    heap->cur = heap->base;
}

