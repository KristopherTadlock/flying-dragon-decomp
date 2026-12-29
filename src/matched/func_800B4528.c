/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_800B7DBC();
void func_800B8B6C();
void func_800B6688();
void func_800B6898();
void func_800B4C64();
void func_800B4810();
void func_800B7DFC();
void func_800B7A08();
void func_800B7994();
void func_800B4ADC();
void func_800B4BBC();
void func_800B4FB8();
void func_800B4F0C();
void func_800B6460();
void func_800B51B4();
void func_800B4528(void) {
    char *p;
    if (D_8020C038 != 0) p = ((char*)&D_8020BBDC); else p = ((char*)&D_8020B780);
    if (D_8020FED8 == 1 && D_8020C104 == 0) {
        func_800B7DBC();
        if (D_8020C2E4 != 0) {
            if (D_8020C2E4 == 2) {
                D_8020C2E4 = 0;
            } else {
            D_8020C084 = 0x41;
            D_8020C088 = 0;
            D_8020C08C = 3;
            if (D_8020FED4 != 0) D_8020C0F4 = 0x1E; else D_8020C0F4 = 0x3C;
                func_800B8B6C();
                goto other;
            }
        } else {
            D_8020C080 = 1;
        }
        D_8020C0C0 = 0;
        D_8020C2DC = 0;
        D_8020C2E0 = 0;
        func_800B6688();
        func_800B6898(0);
        func_800B6898(1);
        D_8020C27C = 0;
        func_800B4C64();
        (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x48C))) = 0xC8;
        (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x30))) = (*((s16*)((char*)(((char*)&D_8020B780+(0)*1412))+0x48C)));
        func_800B4810();
        if (D_8020C080 == 1) func_800B7DFC(D_8020C0C0 + 1);
        if (D_8020C080 == 2) func_800B7A08(0x1A, 0x10, 2, (*((s32*)((char*)(p)+0x174))));
        func_800B7994();
        return;
    }
other:
    func_800B4ADC();
    func_800B6688();
    func_800B6898(0);
    func_800B6898(1);
    func_800B4BBC();
    func_800B4C64();
    func_800B4FB8(1);
    func_800B4F0C();
    func_800B6460();
    if (!(D_8020AF4B & 0x40)) func_800B51B4(0);
    if (!(D_8020B247 & 0x40)) func_800B51B4(1);
}
