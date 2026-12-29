#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_8010DB00_func_801074A0(void);
int func_8010EBF0(int, int);
void func_8010DB44_func_801074A0(void);
int func_8010EB70(char *, int);
int func_8010E940(int, int, int, char *);
void func_8010DBE4_func_801074A0(char *, u16 *, u16 *);
int func_8010E030(char *, char *);
int func_8010DCE0(char *, char *, char *);
void func_8010C710(char *, char *, int);
int func_80105DF0(char *);
int func_801074A0(int arg0, char *arg1, int arg2) {
    int result; u16 sp6A; u16 sp68; char sp48[32]; char *sp44; int temp; char sp20[32];
    func_8010DB00_func_801074A0();
    result = func_8010EBF0(arg0, arg2);
    func_8010DB44_func_801074A0();
    if (result != 0) {
        return result;
    }
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((s32*)((char*)(arg1)+0x8))) = arg2;
    (*((s32*)((char*)(arg1)))) = 0;
    result = func_8010EB70(arg1, 0);
    if (result != 0) {
        return result;
    }
    result = func_8010E940((*((s32*)((char*)(arg1)+0x4))), (*((s32*)((char*)(arg1)+0x8))), 1, &sp48);
    if (result != 0) {
        return result;
    }
    func_8010DBE4_func_801074A0(&sp48, &sp6A, &sp68);
    sp44 = &sp48;
    if ((*((u16*)((char*)(&(sp48))+0x1C))) != sp6A || (*((u16*)((char*)(&(sp48))+0x1E))) != sp68) {
        result = func_8010E030(arg1, &sp48);
        if (result != 0) {
            (*((s32*)((char*)(arg1)))) |= 4;
            return result;
        }
    }
    if (((*((u16*)((char*)(&(sp48))+0x18))) & 1) == 0) {
        result = func_8010DCE0(arg1, &sp48, &sp20);
        if (result != 0) {
            if (result == 0xA) {
                (*((s32*)((char*)(arg1)))) |= 4;
            }
            return result;
        }
        sp44 = &sp20;
        if (((*((u16*)((char*)(&(sp20))+0x18))) & 1) == 0) {
            return 0xB;
        }
    }
    func_8010C710(sp44, ((char*)((char*)(arg1)+0xC)), 0x20);
    (*((s32*)((char*)(arg1)+0x4C))) = ((u8 *)sp44)[0x1B];
    (*((u8*)((char*)(arg1)+0x64))) = ((u8 *)sp44)[0x1A]; temp = (*((u8*)((char*)(arg1)+0x64)));
    (*((s32*)((char*)(arg1)+0x60))) = temp * 2 + 3;
    (*((s32*)((char*)(arg1)+0x50))) = 0x10;
    (*((s32*)((char*)(arg1)+0x54))) = 8;
    (*((s32*)((char*)(arg1)+0x58))) = temp * 8 + 8;
    (*((s32*)((char*)(arg1)+0x5C))) = (*((s32*)((char*)(arg1)+0x58))) + temp * 8;
    result = func_8010E940((*((s32*)((char*)(arg1)+0x4))), (*((s32*)((char*)(arg1)+0x8))), 7, (char *)((char*)((char*)(arg1)+0x2C)));
    if (result != 0) {
        return result;
    }
    result = func_80105DF0(arg1);
    (*((s32*)((char*)(arg1)))) |= 1;
    return result;
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_8010E194();
int func_80107690(char *a0) {
    int ret;
    if ((*((s32*)((char*)(a0)))) & 5) {
        ret = func_8010E194(a0);
        if (ret == 0) {
            (*((s32*)((char*)(a0)))) &= ~4;
        }
    } else {
        ret = 5;
    }
    return ret;
}
