#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_800140C0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E2B0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A43A0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013A118 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BBD0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BDD0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DED0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B0C0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B260 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _Litob in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049280 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D220 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802762B8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077B20 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098BF0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076860 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC680 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061E40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D9B0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80122C30_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C20 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpRawStartDma in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CF90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045F50 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BBB0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800692C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F750 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070E60 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osDequeueThread in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osDequeueThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Remove thread from its queue. */
/* Removes a thread from the linked queue it sits in, leaving the queue head and links intact for the rest. */ void __osDequeueThread(void **queue, void *thread) { void *current = *queue; while (current) { if (current == thread) { *queue = *(void **)current; return; } queue = current; current = *(void **)current; } }

