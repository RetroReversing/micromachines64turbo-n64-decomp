#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s16 D_80108760[];
extern s16 D_80108C50[];
extern s16 D_80109140[];
extern s16 D_80109B20[];

void func_800D4618(s32 arg0, s32 arg1);

void func_800D470C(s32 arg0)
{
    s32 item;
    s32 group;
    s32 parent;
    s32 sibling;
    s32 other;

    item = arg0 + 0x275;
    D_80109B20[item]++;
    if (D_80109140[item] != 1) {
        group = D_80109140[item];
        if (D_80108760[group] == item) {
            func_800D4618(item, D_80108C50[group]);
        } else {
            func_800D4618(item, D_80108760[group]);
        }
        while (1) {
            parent = D_80109140[group];
            if (D_80108760[parent] == group) {
                sibling = D_80108C50[parent];
            } else {
                sibling = D_80108760[parent];
            }
            if (D_80109B20[item] > D_80109B20[sibling]) {
                if (D_80108760[parent] == group) {
                    D_80108C50[parent] = item;
                } else {
                    D_80108760[parent] = item;
                }
                if (D_80108760[group] == item) {
                    D_80108760[group] = sibling;
                    other = D_80108C50[group];
                } else {
                    D_80108C50[group] = sibling;
                    other = D_80108760[group];
                }
                D_80109140[sibling] = group;
                D_80109140[item] = parent;
                func_800D4618(sibling, other);
                item = sibling;
            }
            item = D_80109140[item];
            group = D_80109140[item];
            if (group == 1) {
                break;
            }
        }
    }
}
