#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
void func_8009B578_func_8009B390(char*);
void func_8009B75C_func_8009B390(char*);
void func_8009B8E0_func_8009B390(char*);
void func_80103990_func_8009B390(char*,s32,s32);
void func_80103D00_func_8009B390(s32);
void func_80104010_func_8009B390(char*);
void func_80104080_func_8009B390(u8);
void func_801040F0_func_8009B390(s32, s32, s32);
void func_80104160_func_8009B390(s32, s32, s32);
void func_801041D0_func_8009B390(Struct_D_8013431C*,s32,s32,s32,s32,s32);
void func_80104320_func_8009B390(Struct_D_80134320*);
void func_8009B70C_func_8009B578(char*,s32);
s32 func_80102070_func_8009B578(Struct_D_80129F40*,s32*,s32);
s32 func_801021C0_func_8009B634();
s32 func_801021C0_func_8009B684();
s32 func_80104470_func_8009B70C(char*,void*,s32);
void func_8009BA34_func_8009B8E0(char*,char*);
s32 func_80102070_func_8009B8E0(Struct_D_80129F40*,s32*,s32);
void func_80104080_func_8009B8E0(u8);
s32 func_80104470_func_8009B8E0(char*,void*,s32);
void func_801047AC_func_8009B8E0(char*);
void func_8010493C_func_8009B8E0(s32);
void func_80104980_func_8009B8E0(s32);
s32 func_8009B634_func_8009BA34(char*,Gfx*,s32);
void func_8009B684_func_8009BA34(char*,char*);
s32 func_80102070_func_8009BA34(Struct_D_80129F40*,s32*,s32);
void func_801040F0_func_8009BAEC(s32, s32, s32);
void func_8009BAEC_func_8009BB2C(s32);
void func_80103A20_func_8009BB2C(s32);
void func_80104010_func_8009BB2C(char*);
void func_80104AA0_func_8009BB2C(f32);
void func_80104BD0_func_8009BB2C(f32);

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */












void func_8009B390(char *a, unsigned char arg1, unsigned char arg2) {
    (*((s32*)((char*)(a)+0x66C))) = 0;
    (*((s32*)((char*)(a)+0x670))) = 0;
    (*((s32*)((char*)(a)+0x674))) = 0;
    (*((s32*)((char*)(a)+0x668))) = 0;
    (*((u32*)((char*)(a)+0x678))) = 1;
    (*((s16*)((char*)(a)))) = 1;
    (*((s16*)((char*)(a)+0x2))) = 3;
    func_80103990_func_8009B390(((char*)((char*)(a)+0x74)), ((char*)((char*)(a)+0x74)) + 0x18, 8);
    func_80103990_func_8009B390(((char*)((char*)(a)+0xAC)), ((char*)((char*)(a)+0xAC)) + 0x18, 8);
    func_80103990_func_8009B390(((char*)((char*)(a)+0xE4)), ((char*)((char*)(a)+0xE4)) + 0x18, 8);
    func_80103990_func_8009B390(((char*)((char*)(a)+0x3C)), ((char*)((char*)(a)+0x3C)) + 0x18, 8);
    func_80103990_func_8009B390(((char*)((char*)(a)+0x4)), ((char*)((char*)(a)+0x4)) + 0x18, 8);
    func_80103990_func_8009B390(((char*)((char*)(a)+0x11C)), ((char*)((char*)(a)+0x11C)) + 0x18, 8);
    func_80103D00_func_8009B390(0xFE);
    func_80104010_func_8009B390(D_80133110[arg1]);
    func_80104080_func_8009B390(1);
    func_801040F0_func_8009B390(((char*)((char*)(a)+0x74)), 0x29A, arg2);
    func_80104160_func_8009B390(4, ((char*)((char*)(a)+0xAC)), 0x29B);
    func_80104160_func_8009B390(9, ((char*)((char*)(a)+0xE4)), 0x29C);
    func_80104160_func_8009B390(14, ((char*)((char*)(a)+0x74)), 0x29D);
    func_801041D0_func_8009B390(((char*)((char*)(a)+0x158)), 0x13, func_8009B578_func_8009B390, a, D_80142C10, 0x78);
    func_80104320_func_8009B390(((char*)((char*)(a)+0x158)));
    func_801041D0_func_8009B390(((char*)((char*)(a)+0x308)), 0x12, func_8009B75C_func_8009B390, a, D_80144C10, 0x6E);
    func_80104320_func_8009B390(((char*)((char*)(a)+0x308)));
    func_801041D0_func_8009B390(((char*)((char*)(a)+0x4B8)), 0x11, func_8009B8E0_func_8009B390, a, ((char*)&D_80146C10), 0x64);
    func_80104320_func_8009B390(((char*)((char*)(a)+0x4B8)));
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

int func_8009B568(int arg0) {
    return arg0 + 4;
}

/* Converted wave177 w1 tranche 7: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

void *func_8009B570(void *a0) { return (char *)a0 + 0x3C; }

/* Converted wave175 w1 tranche 5: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */



void func_8009B578(char *a0) {
    int x;
    x = 0;
    while (1) {
        func_80102070_func_8009B578(a0 + 0x74, &x, 1);
        D_80123110++;
        switch (x) {
        case 0x29A:
            func_8009B70C_func_8009B578(a0, a0);
            break;
        case 0x29D:
            func_8009B70C_func_8009B578(a0, a0 + 2);
            break;
        }
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


int func_8009B634(char *a0, Gfx *a1, int a2) {
    int x;
    x = func_801021C0_func_8009B634(1);
    (*((s32*)((char*)(a1)+0x4))) = a2;
    (*((s32*)((char*)(a1)))) = (int)(*((Gfx**)((char*)(a0)+0x668)));
    (*((Gfx**)((char*)(a0)+0x668))) = a1;
    return func_801021C0_func_8009B634(x);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8009B684(char *arg0, char *arg1) {
    char *cur;
    char *prev;
    int v;
    cur = (*((char**)((char*)(arg0)+0x668)));
    prev = 0;
    v = func_801021C0_func_8009B684(1);
    while (cur != 0) {
        if (cur == arg1) {
            if (prev != 0) {
                (*((char**)((char*)(prev)))) = (*((char**)((char*)(arg1))));
            } else {
                (*((char**)((char*)(arg0)+0x668))) = (*((char**)((char*)(arg1))));
            }
            break;
        }
        prev = cur;
        cur = (*((char**)((char*)(cur))));
    }
    func_801021C0_func_8009B684(v);
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */


void func_8009B70C(char *a0, int a1) {
    char *s0;
    s0 = (*((char**)((char*)(a0)+0x668)));
    while (s0 != 0) {
        func_80104470_func_8009B70C((*((void**)((char*)(s0)+0x4))), a1, 0);
        s0 = (*((char**)((char*)(s0))));
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

void func_80102070_func_8009B75C(void *, char **, u8);
void func_80104470_func_8009B75C(void *, void *, u8);
void func_801045C0_func_8009B75C(void);
void func_801045F0_func_8009B75C(void);
s32 func_80104610_func_8009B75C(void *);
void func_801047AC_func_8009B75C(void *);
void func_8010493C_func_8009B75C(void *);
void func_8009B75C_func_8009B75C(char *obj) {
    char *sp54;
    char *sp50;
    s32 state;
    char *unk;
    sp54 = 0;
    sp50 = 0;
    state = 0;
    while (1) {
        func_80102070_func_8009B75C(((u8*)((char*)(obj)+0x4)), &sp50, 1);
        func_801045C0_func_8009B75C();
        unk = (*((char**)((char*)(obj)+0x66C)));
        if (unk != 0) {
            func_801045F0_func_8009B75C();
            func_80102070_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
            if (func_80104610_func_8009B75C((u8 *)unk + 0x10) != 0) {
                state = 1;
            } else {
                state = 2;
            }
        }
        (*((char**)((char*)(obj)+0x670))) = sp50;
        func_801047AC_func_8009B75C((u8 *)sp50 + 0x10);
        func_8010493C_func_8009B75C((u8 *)sp50 + 0x10);
        func_80102070_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        (*((char**)((char*)(obj)+0x670))) = 0;
        if ((*((s32*)((char*)(obj)+0x674))) != 0) {
            func_80104470_func_8009B75C((u8 *)obj + 0x11C, &sp54, 1);
        }
        if (state == 1) {
            func_801047AC_func_8009B75C((u8 *)unk + 0x10);
            func_8010493C_func_8009B75C((u8 *)unk + 0x10);
        } else if (state == 2) {
            func_80104470_func_8009B75C(((u8*)((char*)(obj)+0xAC)), &sp54, 1);
        }
        func_80104470_func_8009B75C((*((void**)((char*)(sp50)+0x50))), (*((void**)((char*)(sp50)+0x54))), 1);
        state = 0;
    }
}

/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */

 
  
 
void func_8009B8E0(char *arg0) {
    void *sp44; char *sp40;
    sp44 = 0; sp40 = 0;
    while (1) {
        func_80102070_func_8009B8E0(((char*)((char*)(arg0)+0x3C)), &sp40, 1);
        func_8009BA34_func_8009B8E0(arg0, sp40);
        if ((*((s32*)((char*)(arg0)+0x670))) != 0) {
            (*((char**)((char*)(arg0)+0x674))) = sp40;
            func_80102070_func_8009B8E0(((char*)((char*)(arg0)+0x11C)), (char **)&sp44, 1);
            (*((char**)((char*)(arg0)+0x674))) = 0;
        }
        (*((s32*)((char*)(arg0)+0x66C))) = (s32)sp40;
        func_801047AC_func_8009B8E0((char *)sp40 + 0x10);
        func_8010493C_func_8009B8E0((char *)sp40 + 0x10);
        func_80102070_func_8009B8E0(((char*)((char*)(arg0)+0xAC)), (char **)&sp44, 1);
        (*((s32*)((char*)(arg0)+0x66C))) = 0;
        func_80102070_func_8009B8E0(((char*)((char*)(arg0)+0xE4)), (char **)&sp44, 1);
        if ((*((s32*)((char*)(arg0)+0x678))) != 0) { func_80104080_func_8009B8E0(0); (*((s32*)((char*)(arg0)+0x678))) = 0; }
        if ((*((s32*)((char*)(sp40)+0x8))) & 0x40) func_80104980_func_8009B8E0((*((s32*)((char*)(sp40)+0xC))));
        func_80104470_func_8009B8E0((*((s32*)((char*)(sp40)+0x50))), (*((s32*)((char*)(sp40)+0x54))), 1);
    }
}

/* Converted wave179 w1 tranche 9: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */






void func_8009BA34(char *arg0, char *arg1) {
    int sp44;
    char sp3C[8];
    int x;
    sp44 = 0;
    x = (*((s32*)((char*)(arg1)+0xC)));
    while (func_801049D0() == x || func_80104A10() == x) {
        func_8009B634_func_8009BA34(arg0, &sp3C, arg0 + 0x11C);
        func_80102070_func_8009BA34(arg0 + 0x11C, &sp44, 1);
        func_8009B684_func_8009BA34(arg0, &sp3C);
    }
}

/* Converted wave176 w1 tranche 6: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */


void func_8009BAEC(int arg0) {
    if (arg0 == 0) {
        arg0 = 2;
    }
    func_801040F0_func_8009BAEC(&D_801405F4, 0x29A, arg0);
    D_801295B0 = arg0;
}

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped).
   Exception-view casts where the canonical decl differs from the
   local view this function was matched with. */

extern int osTvType;







void func_8009BB2C(int arg0, int arg1, float arg2, float arg3) {
    (*((s32*)&D_8012242C)) = ((s32*)&D_80122430)[0] = 0;
    if (arg0 != 0) {
        if (func_80104A50() != 11) {
            D_80122428 = 1;
            ((s32*)&D_80123120)[0] = 0x802D4000;
            ((s32*)&D_80123120)[1] = 0x8036A000;
            D_80122420 = ((s32*)&D_80122434)[0] = 0x280;
            D_80122424 = ((s32*)&D_80122438)[0] = 0x1E0;
            if (osTvType == 1) {
                func_80104010_func_8009BB2C(D_80133480);
            } else {
                func_80104010_func_8009BB2C(D_80133D40);
            }
            func_80103A20_func_8009BB2C(0x5A);
        }
    } else {
        if (func_80104A50() != 2) {
            D_80122428 = 0;
            ((s32*)&D_80123120)[0] = 0x803B5000;
            ((s32*)&D_80123120)[1] = 0x803DA800;
            D_80122420 = ((s32*)&D_80122434)[0] = 0x140;
            D_80122424 = ((s32*)&D_80122438)[0] = 0xF0;
            if (osTvType == 1) {
                func_80104010_func_8009BB2C(D_801331B0);
            } else {
                func_80104010_func_8009BB2C(D_80133A70);
            }
            func_80103A20_func_8009BB2C(0x5A);
        }
    }
    func_80104AA0_func_8009BB2C(arg2);
    func_80104BD0_func_8009BB2C(arg3);
    func_8009BAEC_func_8009BB2C(arg1);
}
