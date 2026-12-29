/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80102070(void *, char **, u8);
void func_80104470(void *, void *, u8);
void func_801045C0(void);
void func_801045F0(void);
s32 func_80104610(void *);
void func_801047AC(void *);
void func_8010493C(void *);
void func_8009B75C(char *obj) {
    char *sp54;
    char *sp50;
    s32 state;
    char *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        func_80102070(((u8*)((char*)(obj)+0x4)), &sp50, 1);
        func_801045C0();
        unk = (*((char**)((char*)(obj)+0x66C)));
        if (unk != 0) {
            func_801045F0();
            func_80102070(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
            if (func_80104610((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        (*((char**)((char*)(obj)+0x670))) = sp50;
        func_801047AC((u8 *)sp50 + 0x10);
        func_8010493C((u8 *)sp50 + 0x10);
        func_80102070(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        (*((char**)((char*)(obj)+0x670))) = 0;
        if ((*((s32*)((char*)(obj)+0x674))) != 0) {
            func_80104470((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            func_801047AC((u8 *)unk + 0x10);
            func_8010493C((u8 *)unk + 0x10);
        } else if (state == 2) {
            func_80104470(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        }
        func_80104470((*((void**)((char*)(sp50)+0x50))), (*((void**)((char*)(sp50)+0x54))), 1);
        state = 0;
    }
}
