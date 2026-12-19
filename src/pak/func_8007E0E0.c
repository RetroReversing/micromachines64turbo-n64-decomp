#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_8008D180 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073F90 in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C680 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80282E18 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D050 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087B70 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078070 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CE10 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsGetFileState in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
typedef union {
    struct { u8 bank; u8 page; } inode_t;
    u16 ipage;
} PfsUnit;
typedef struct { PfsUnit inode_page[128]; } PfsInode;
typedef struct {
    u32 game_code;
    u16 company_code;
    PfsUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} PfsDir;
typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} PfsState;
typedef struct {
    int status;
    void *queue;
    int channel;
    u8 id[32];
    u8 label[32];
    int version;
    int dir_size;
    int inode_table;
    int minode_table;
    int dir_table;
    int inode_start_page;
    u8 banks;
    u8 activebank;
} PfsHandle;

/* Reads the directory entry for file fileNo from the controller pak and fills state with its size, game code, company code and names; walks the inode chain to count the file's pages and returns 0 on success. */ /* Reads the directory entry for file fileNo from the controller pak and fills state with its size, game code, company code and names; returns 0 on success. */ s32 func_8007E0E0(PfsHandle *pfs, s32 fileNo, PfsState *state) {
    s32 err;
    s32 pageCount;
    PfsInode inode;
    PfsDir dir;
    PfsUnit page;
    u8 bank;

    if (fileNo >= pfs->dir_size || fileNo < 0) {
        return 5;
    }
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
    err = __osContRamRead(pfs->queue, pfs->channel, (u16) (pfs->dir_table + fileNo), (u8 *) &dir);
    if (err != 0) {
        return err;
    }
    if (dir.company_code == 0 || dir.game_code == 0) {
        return 5;
    }
    page = dir.start_page;
    pageCount = 0;
    bank = 0xFF;
    for (;;) {
        if (page.ipage < pfs->inode_start_page) {
            goto done;
        }
        if (page.inode_t.bank != bank) {
            bank = page.inode_t.bank;
            err = __osPfsRWInode(pfs, &inode, 0, page.inode_t.bank);
            if (err != 0) {
                return err;
            }
        }
        pageCount++;
        page = inode.inode_page[page.inode_t.page];
    }
    done:
    if (page.ipage != 1) {
        return 3;
    }
    state->file_size = pageCount << 8;
    state->company_code = dir.company_code;
    state->game_code = dir.game_code;
    func_8007ACA0(dir.game_name, state->game_name, 16);
    func_8007ACA0(dir.ext_name, state->ext_name, 4);
    return 0;
}

