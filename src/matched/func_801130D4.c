/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void *func_80107BB0(int, int, int, int, int);
void func_80113064(char *);
void func_801118AC(char *, void *, int);
void func_8011293C(void);
void func_80113260(int, char *);
void func_801130D4(char *arg0, char *arg1) {
    char pad[16]; int temp;
    void *p;
    int i;
    temp = (*((s32*)((char*)(arg1)+0xC)));
    (*((s32*)((char*)(arg0)+0x20))) = 0;
    (*((s32*)((char*)(arg0)+0x18))) = 0;
    (*((s32*)((char*)(arg0)+0x14))) = (*((s32*)&D_801342F0));
    (*((s16*)((char*)(arg0)+0x30))) = 0xFF;
    (*((s32*)((char*)(arg0)+0x24))) = 0x1E8;
    (*((s32*)((char*)(arg0)+0x28))) = 0;
    (*((s32*)((char*)(arg0)+0x2C))) = 0;
    (*((s16*)((char*)(arg0)+0x32))) = 0x7FFF;
    (*((u8*)((char*)(arg0)+0x35))) = (*((u8*)((char*)(arg1)+0x9)));
    (*((s32*)((char*)(arg0)+0x5C))) = 0x3E80;
    (*((s32*)((char*)(arg0)+0x1C))) = 0;
    (*((s32*)((char*)(arg0)+0x70))) = (*((s32*)((char*)(arg1)+0x10)));
    (*((s32*)((char*)(arg0)+0x74))) = (*((s32*)((char*)(arg1)+0x14)));
    (*((s32*)((char*)(arg0)+0x78))) = (*((s32*)((char*)(arg1)+0x18)));
    (*((s32*)((char*)(arg0)+0x7C))) = 0;
    (*((s32*)((char*)(arg0)+0x80))) = 0;
    (*((s32*)((char*)(arg0)+0x84))) = 0;
    (*((s16*)((char*)(arg0)+0x38))) = 9;
    (*((u8*)((char*)(arg0)+0x34))) = (*((u8*)((char*)(arg1)+0x8)));
    (*((s32*)((char*)(arg0)+0x60))) = (int)func_80107BB0(0, 0, temp, (*((u8*)((char*)(arg1)+0x8))), 0x10);
    func_80113064(arg0);
    p = func_80107BB0(0, 0, temp, (*((s32*)((char*)(arg1)))), 0x38);
    (*((void**)((char*)(arg0)+0x6C))) = 0;
    i = 0;
    if ((*((s32*)((char*)(arg1)))) > 0) {
        void *q = p;
        do {
            i++;
            *(void **)q = (*((void**)((char*)(arg0)+0x6C)));
            (*((void**)((char*)(arg0)+0x6C))) = q;
            q = (char *)q + 0x38;
        } while (i < (*((s32*)((char*)(arg1)))));
    }
    (*((s32*)((char*)(arg0)+0x64))) = 0;
    (*((s32*)((char*)(arg0)+0x68))) = 0;
    func_801118AC(((char*)((char*)(arg0)+0x48)), func_80107BB0(0, 0, temp, (*((s32*)((char*)(arg1)+0x4))), 0x1C), (*((s32*)((char*)(arg1)+0x4))));
    (*((s32*)((char*)(arg0)))) = 0;
    (*((void**)((char*)(arg0)+0x8))) = (void *)func_8011293C;
    (*((void**)((char*)(arg0)+0x4))) = arg0;
    func_80113260((*((s32*)&D_801342F0)), arg0);
}
