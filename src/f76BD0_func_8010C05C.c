#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
s32 func_80104470_func_8010C05C(char*,void*,s32);
void func_8010C1D4_func_8010C05C(s64);
u64 func_8010C248_func_8010C05C(Struct_D_801343C0*);
u32 func_8010C6E0_func_8010C05C(void);
void func_80114240_func_8010C05C(s32);

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_8010C05C(void) {
    Struct_D_801343C0 *node;
    u32 now;
    u32 elapsed;
    if ((*((Struct_D_801343C0**)((char*)(D_801343C0)))) == D_801343C0) {
        return;
    }
    while (1) {
        node = (*((Struct_D_801343C0**)((char*)(D_801343C0))));
        if (node == D_801343C0) {
            func_80114240_func_8010C05C(0);
            D_8020EAB0 = 0;
            return;
        }
        now = func_8010C6E0_func_8010C05C();
        elapsed = now - D_8020EAB0;
        D_8020EAB0 = now;
        if (elapsed < (node->unk10)) {
            (node->unk10) -= elapsed;
            func_8010C1D4_func_8010C05C((node->unk10));
            return;
        }
        (*((Struct_D_801343C0**)((char*)((*((Struct_D_801343C0**)((char*)(node)+0x4))))))) = (*((Struct_D_801343C0**)((char*)(node))));
        (*((Struct_D_801343C0**)((char*)((*((Struct_D_801343C0**)((char*)(node)))))+0x4))) = (*((Struct_D_801343C0**)((char*)(node)+0x4)));
        (*((Struct_D_801343C0**)((char*)(node)))) = 0;
        (*((Struct_D_801343C0**)((char*)(node)+0x4))) = 0;
        if ((node->unk18) != 0) {
            func_80104470_func_8010C05C((node->unk18), (*((s32*)((char*)(node)+0x1C))), 0);
        }
        if ((node->unk8) != 0) {
            (node->unk10) = (node->unk8);
            func_8010C248_func_8010C05C(node);
        }
    }
}
