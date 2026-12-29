#include "types.h"
#include "structs.h"
#include "globals.h"

/* Converted wave178 w1 tranche 8: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */

void func_8010DB00_func_80105790();
void func_8010DB44_func_80105790(void);
void func_801058A0_func_80105790(void);
int func_8010DA00_func_80105790(int, char *);
void func_80102070_func_80105790();
int func_80105790(int a) {
    int r;
    func_8010DB00_func_80105790(a);
    if (D_8020E920 != 1) {
        func_801058A0_func_80105790();
        func_8010DA00_func_80105790(1, &D_8020E8E0);
        func_80102070_func_80105790(a, 0, 1);
    }
    r = func_8010DA00_func_80105790(0, &D_8020E8E0);
    D_8020E920 = 1;
    func_8010DB44_func_80105790();
    return r;
}




typedef struct{char pad[2];
u8 unk2;
char pad2;
unsigned short unk4;
s8 unk6;
s8 unk7;
}Src_func_80105814;

typedef struct{unsigned short unk0;
s8 unk2;
s8 unk3;
u8 unk4;
u8 unk5;
}Dest_func_80105814;

extern Src_func_80105814 D_8020E8E0_func_80105814;
extern u8 D_8020E921_func_80105814;

void func_80105814(Dest_func_80105814*arg0){int i;
Src_func_80105814 temp;
Src_func_80105814*src=&D_8020E8E0_func_80105814;
for(i=0;
i<D_8020E921_func_80105814;
i++,src++,arg0++){temp=*src;
arg0->unk4=(temp.unk2&0xC0)>>4;
if(!arg0->unk4){arg0->unk0=temp.unk4;
arg0->unk2=temp.unk6;
arg0->unk3=temp.unk7;
}}}

typedef struct { unsigned char a; unsigned char b; unsigned char c; unsigned char d; unsigned short e; signed char f; signed char g; } Item_func_801058A0;
typedef struct { Item_func_801058A0 items[7]; int pad38; int unk3c; char pad40; unsigned char count; } S_func_801058A0;
extern S_func_801058A0 D_8020E8E0_func_801058A0;
extern unsigned char D_8020E921_func_801058A0;
void func_801058A0(void) {
    Item_func_801058A0 *q = D_8020E8E0_func_801058A0.items;
    Item_func_801058A0 local;
    int i;
    for (i = 0; i < 15; i++)
        ((int *)&D_8020E8E0_func_801058A0)[i] = 0;
    D_8020E8E0_func_801058A0.unk3c = 1;
    local.a = 0xFF;
    local.b = 1;
    local.c = 4;
    local.d = 1;
    local.e = 0xFFFF;
    local.f = -1;
    local.g = -1;
    for (i = 0; i < D_8020E921_func_801058A0; i++)
        *q++ = local;
    q->a = 0xFE;
}
