#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_8008D6F0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C9C0 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80283538 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D4E0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80088920 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078500 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D2A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetFileCount in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} PfsView;

typedef struct {
    u32 game_code;
    u16 company_code;
    u8 rest[26];
} PfsDirView;

s32 __osCheckId(PfsView *pfs);
s32 __osPfsSelectBank(PfsView *pfs, s32 bank);
s32 __osContRamRead(void *mq, s32 channel, u16 address, u8 *buffer);

/* Checks the controller pak is usable, then counts directory entries with a game or company code and reports the file count and directory size. */ s32 func_8007E820(PfsView *pfs, s32 *max_files, s32 *files_used) {
    int j;
    s32 err;
    PfsDirView entry;
    int fileCount = 0;

    if (!(pfs->status & 1)) {
        return 5;
    }
    err = __osCheckId(pfs);
    if (err != 0) {
        return err;
    }
    if (pfs->activebank != 0) {
        err = __osPfsSelectBank(pfs, 0);
        if (err != 0) {
            return err;
        }
    }
    for (j = 0; j < pfs->dir_size; j++) {
        err = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *) &entry);
        if (err != 0) {
            return err;
        }
        if (entry.company_code != 0 && entry.game_code != 0) {
            fileCount++;
        }
    }
    *files_used = fileCount;
    *max_files = pfs->dir_size;
    return 0;
}

