#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void mainThreadEntry_main(s32);
void osCreateThread_main(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_main(Struct_D_80134320*);
void osInitialize_main(void);
void gameThreadEntry_func_800AA1EC(s32);
void osCreateThread_func_800AA1EC(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AA1EC(Struct_D_80134320*);
void osCreatePiManager_func_800AA1EC(s32, void*, void*, s32);
void osCreateMesgQueue_func_800AA280(char*,s32,s32);
void osSetEventMesg_func_800AA280(s32, s32, s32);
s32 osContInit_func_800AA280(void*, s32, s32);
s32 osContSetCh_func_800AA2E0(u8);
void func_800AA344_func_800AABF0(void);
void osCreateThread_func_800AABF0(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void osStartThread_func_800AABF0(Struct_D_80134320*);

/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */




void main(void) {
    osInitialize_main();
    osCreateThread_main(&D_8016D550, 1, mainThreadEntry_main, 0, &D_8016F8B0, 1);
    osStartThread_main(&D_8016D550);
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */





void mainThreadEntry(s32 arg0) {
    osCreatePiManager_func_800AA1EC(0x96, D_80181D78, D_80181CB0, 0x32);
    osCreateThread_func_800AA1EC(D_8016D700, 3, gameThreadEntry_func_800AA1EC, arg0, D_801718B0, 5);
    osStartThread_func_800AA1EC(D_8016D700);
    while (1) {
    }
}

/* Converted wave174 w1 tranche 4: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
u8 func_800AA280(void) {
    u8 c;
    osCreateMesgQueue_func_800AA280(&D_80181DD0, &D_80181DE8, 1);
    osSetEventMesg_func_800AA280(5, &D_80181DD0, 0);
    osContInit_func_800AA280(&D_80181DD0, &c, &D_80181E50);
    return c;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


int func_800AA2E0(int arg0) {
    int r;
    osContSetCh_func_800AA2E0(2); D_801295AC = arg0 + 1;
    while (D_801295AC != 0) {}
    r = ((D_80182000.unk18 << 1) | D_80182000.unk4) & 0xFF;
    return r;
}

#pragma GLOBAL_ASM("asm/nonmatchings/f14D90/func_800AA344.s")

/* Converted wave176 w1 proposal (needs globals-841E8): local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

  
void func_800AABF0(void*a){
osCreateThread_func_800AABF0(D_80182038,
2,
func_800AA344_func_800AABF0,
a,
D_801841E8,
0x73);
osStartThread_func_800AABF0(D_80182038);}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800AAC44(void) {
    int i;
    Struct_D_80182000 *s;
    for (i = 0, s = ((Struct_D_80182000*)&D_80182000); i < 2; i++, s = (Struct_D_80182000*)((char*)s + 20)) {
        if (s->unk8 != 0) {
            continue;
        }
        if (D_80182028[i] == 0) {
            continue;
        }
        if (s->unk6 != 2) {
            continue;
        }
        if (s->unk12 != 0) {
            s->unk12--;
        } else {
            s->unkE = 0;
        }
        if (s->unkC > 0) {
            s->unkC--;
            s->unk8 = 2;
        }
        if (s->unkE == 0) {
            if (s->unkA != 1) {
                continue;
            }
            s->unkC = 2;
            s->unk8 = 2;
        } else {
s->unk10 += s->unkE;
            if ((s->unk10 & 0xFF00) != 0) { if (s->unkA != 1) { s->unk8 = 1; } } else if (s->unkA == 1) { s->unkC = 2; s->unk8 = 2; }
            s->unk10 &= 0xFF;
        }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_800AAD48(int a0, unsigned short a1, unsigned short a2) {
    if (a0 < 2 && a1 < 0x101 && D_8020FF80[a0] != 0) {
        (*((u16*)((char*)(((char*)&D_80182000+(a0)*20))+0xE))) = a1;
        (*((u16*)((char*)(((char*)&D_80182000+(a0)*20))+0x10))) = 0;
        (*((u16*)((char*)(((char*)&D_80182000+(a0)*20))+0x12))) = a2;
    }
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

void func_800AADA8(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if ((*(Struct_D_80182000*)((char*)&D_80182000 + (i)*20)).unk6 == 2) { (*((s16*)&((*(Struct_D_80182000*)((char*)&D_80182000 + (i)*20)).unk8))) = 3; }
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

int func_800AADE4(int arg0, char *arg1) {
    (*((s32*)((char*)(arg1)+0x4))) = arg0;
    (*((volatile int*)&D_801295A8)) = 1;
    (*((char**)&D_801295A4)) = (char *)arg1;
    while ((*((volatile int*)&D_801295A8)) != 0) {
    }
    return (*((s32*)((char*)(D_801295A4)+0x30)));
}
