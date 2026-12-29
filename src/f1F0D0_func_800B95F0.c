#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_80098B28_func_800B95F0(void);
s32 func_800B98A0_func_800B95F0(char*);
void func_800B9C8C_func_800B95F0(char*,u8,s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */




int func_800B95F0(int arg0, int arg1) {
    s32 s[101];
    int i;
    int ret;
    int t;
    (*((s32*)((char*)(&(s))+0x190))) = 0;
    ret = 0xFF;
    for (i = 0; i < 0xC8; i++) {
        ((u8*)((char*)(&(s))))[i * 2] = 0xFF;
        ((u8*)((char*)(&(s))))[i * 2 + 1] = 0;
    }
    switch (arg0) {
    case 0:
        switch (arg1) {
        case 0:
            t = func_80098B28_func_800B95F0() % 100 < 20 ? 1 : 0;
            if (t) {
                func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 1, 0);
                ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
                break;
            } else {
                func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 2, 0);
                ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
                break;
            }
            break;
        case 1:
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 3, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
            break;
        case 2:
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 3, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
            break;
        }
        break;
    case 1:
        switch (arg1) {
        case 0:
            t = func_80098B28_func_800B95F0() % 100 < 20 ? 1 : 0;
            if (t) {
                func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 0, 0);
                ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
                break;
            } else {
                func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 1, 0);
                ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
                break;
            }
            break;
        case 1:
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 2, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
            break;
        case 2:
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 3, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
            break;
        }
        break;
    case 2:
        if (arg1 == 0) {
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 0, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
        }
        break;
    case 3:
        if (arg1 == 0) {
            func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 4, 0);
            ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
        }
        break;
    case 4:
        func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 1, 1);
        ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
        break;
    case 5:
        func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 2, 1);
        ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
        break;
    case 6:
        func_800B9C8C_func_800B95F0(((u8*)((char*)(&(s)))), 3, 1);
        ret = func_800B98A0_func_800B95F0(((u8*)((char*)(&(s))))) & 0xFF;
        break;
    }
    return ret;
}
