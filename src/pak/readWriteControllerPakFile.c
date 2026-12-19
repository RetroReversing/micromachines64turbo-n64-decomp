#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008D7F0 in RALLY CHALLENGE (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80074420 in RAMPAGE2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readWritePakFile in Asteroids Hyper 64 (matched), with its names changed by decompdecomp */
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
} OSPfs;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

s32 __osCheckId(OSPfs *);
s32 __osPfsSelectBank(OSPfs *, u8);
s32 __osContRamRead(void *, int, u16, u8 *);
s32 __osContRamWrite(void *, int, u16, u8 *, int);
s32 __osPfsRWInode(OSPfs *, __OSInode *, u8, u8);

static s32 __osPfsGetNextPage(OSPfs *pfs, u8 *bank, __OSInode *inode, __OSInodeUnit *page) {
    s32 ret;

    if (page->inode_t.bank != *bank) {
        *bank = page->inode_t.bank;
        if ((ret = __osPfsRWInode(pfs, inode, 0, *bank)) != 0) {
            return ret;
        }
    }
    *page = inode->inode_page[page->inode_t.page];
    if (!((page->ipage >= pfs->inode_start_page) && (page->inode_t.bank < pfs->banks) && (page->inode_t.page >= 1) && (page->inode_t.page < 0x80))) {
        if (page->ipage == 1) {
            return 5;
        }
        return 3;
    }
    return 0;
}

/* Read or write a controller-pak file in 32-byte blocks, following its inode chain. */
/* Read or write a controller-pak file in 32-byte blocks, following its inode chain. */ s32 readWriteControllerPakFile(OSPfs *pak, s32 fileIndex, u8 isWrite, int byteOffset, int byteCount, u8 *data) {
    s32 result;
    __OSDir directory;
    __OSInode inodeTable;
    __OSInodeUnit currentPage;
    int blockInPage;
    int blocksRemaining;
    u8 *blockBuffer;
    u8 currentBank;
    u16 pakBlock;

    if ((fileIndex >= pak->dir_size) || (fileIndex < 0)) {
        return 5;
    }
    if ((byteCount <= 0) || ((byteCount & 0x1F) != 0)) {
        return 5;
    }
    if ((byteOffset < 0) || ((byteOffset & 0x1F) != 0)) {
        return 5;
    }
    if (!(pak->status & 1)) {
        return 5;
    }
    if (__osCheckId(pak) == 2) {
        return 2;
    }
    if (pak->activebank != 0) {
        if ((result = __osPfsSelectBank(pak, 0)) != 0) {
            return result;
        }
    }
    if ((result = __osContRamRead(pak->queue, pak->channel, pak->dir_table + fileIndex, (u8 *) &directory)) != 0) {
        return result;
    }
    if ((directory.company_code == 0) || (directory.game_code == 0)) {
        return 5;
    }
    if (!((directory.start_page.ipage >= pak->inode_start_page) && (directory.start_page.inode_t.bank < pak->banks) && (directory.start_page.inode_t.page >= 1) && (directory.start_page.inode_t.page < 0x80))) {
        if (directory.start_page.ipage == 1) {
            return 5;
        }
        return 3;
    }
    if ((isWrite == 0) && !(directory.status & 2)) {
        return 6;
    }
    currentBank = 0xFF;
    blockInPage = byteOffset / 32;
    currentPage = directory.start_page;
    while (blockInPage >= 8) {
        if ((result = __osPfsGetNextPage(pak, &currentBank, &inodeTable, &currentPage)) != 0) {
            return result;
        }
        blockInPage -= 8;
    }
    blocksRemaining = byteCount / 32;
    blockBuffer = data;
    while (blocksRemaining > 0) {
        if (blockInPage == 8) {
            if ((result = __osPfsGetNextPage(pak, &currentBank, &inodeTable, &currentPage)) != 0) {
                return result;
            }
            blockInPage = 0;
        }
        if (pak->activebank != currentPage.inode_t.bank) {
            if ((result = __osPfsSelectBank(pak, currentPage.inode_t.bank)) != 0) {
                return result;
            }
        }
        pakBlock = currentPage.inode_t.page * 8 + blockInPage;
        if (isWrite == 0) {
            result = __osContRamRead(pak->queue, pak->channel, pakBlock, blockBuffer);
        } else {
            result = __osContRamWrite(pak->queue, pak->channel, pakBlock, blockBuffer, 0);
        }
        if (result != 0) {
            return result;
        }
        blockBuffer += 32;
        blockInPage++;
        blocksRemaining--;
    }
    if ((isWrite == 1) && !(directory.status & 2)) {
        directory.status |= 2;
        if (pak->activebank != 0) {
            if ((result = __osPfsSelectBank(pak, 0)) != 0) {
                return result;
            }
        }
        if ((result = __osContRamWrite(pak->queue, pak->channel, pak->dir_table + fileIndex, (u8 *) &directory, 0)) != 0) {
            return result;
        }
    }
    return 0;
}

