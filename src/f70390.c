#include "common.h"


extern unsigned char D_8020E920_func_80105790;
extern char D_8020E8E0_func_80105790;
void func_8010DB00_func_80105790();
void func_8010DB44_func_80105790(void);
void func_801058A0_func_80105790(void);
int func_8010DA00_func_80105790(int, char *);
void func_80102070_func_80105790();
int func_80105790(int a) {
    int r;
    func_8010DB00_func_80105790(a);
    if (D_8020E920_func_80105790 != 1) {
        func_801058A0_func_80105790();
        func_8010DA00_func_80105790(1, &D_8020E8E0_func_80105790);
        func_80102070_func_80105790(a, 0, 1);
    }
    r = func_8010DA00_func_80105790(0, &D_8020E8E0_func_80105790);
    D_8020E920_func_80105790 = 1;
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

#pragma GLOBAL_ASM("asm/nonmatchings/f70390/func_801058A0.s")
