/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_80107D70(char *n);
extern void func_80107DA0(char *n, void *p);
extern void func_80115E20(void *a, char *b, int c);
extern void func_801133E0(void *a, char *b, int c, int d);
extern void func_801116FC(void *a, char *b, int c);
void func_80111B5C(char *arg0, char *arg1, int a2) {
    char *sub = (*((char**)((char*)(arg1)+0x10)));
    char local[12];
    char pad[8];
    if ((*((u8*)((char*)(sub)+0x34))) == 0) {
        char *node = (*((char**)((char*)(arg0)+0x50)));
        while (node != 0) {
            char *next = (*((char**)((char*)(node))));
            if ((*((s16*)((char*)(node)+0xC))) == 6 && (*((void**)((char*)(node)+0x10))) == arg1) {
                if (next != 0) {
                    (*((s32*)((char*)(next)+0x8))) += (*((s32*)((char*)(node)+0x8)));
                }
                func_80107D70(node);
                func_80107DA0(node, ((char*)((char*)(arg0)+0x48)));
            }
            node = next;
        }
    }
    (*((u8*)((char*)(sub)+0x33))) = 0;
    (*((u8*)((char*)(sub)+0x34))) = 3;
    (*((u8*)((char*)(sub)+0x30))) = 0;
    (*((s32*)((char*)(sub)+0x24))) = (*((s32*)((char*)(arg0)+0x1C))) + a2;
    func_80115E20((*((void**)((char*)(arg0)+0x14))), arg1, 0);
    func_801133E0((*((void**)((char*)(arg0)+0x14))), arg1, 0, a2);
    (*((s16*)((char*)(&(local))))) = 5;
    (*((char**)((char*)(&(local))+0x4))) = arg1;
    func_801116FC(((char*)((char*)(arg0)+0x48)), &local, a2);
}
