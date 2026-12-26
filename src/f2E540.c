#include "common.h"

void func_800C3988();extern int D_8020A71C,D_8020A720,D_8020A724,D_8020A728;void func_800C3940(int x){D_8020A71C=D_8020A720=D_8020A724=D_8020A728=0;func_800C3988(x,&D_8020A720);}

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3988.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3C50.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3D20.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3D94.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3E08.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3EEC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3F60.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C3FD0.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C40B4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4190.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4274.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4358.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C443C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4530.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C45BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4648.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C46D4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4760.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C47EC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4878.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4904.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4990.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4A1C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4AA8.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4B54.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4D24.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C4EBC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C501C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C53BC.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C559C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C5B6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C5CC8.s")

extern int D_8012DB18[];
int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18[i]; i++) {
    }
    return 10 - i;
}


void func_800CB6A0();
int func_800C6244(int a0){
u8 buf[0x1c];
int r;
func_800CB6A0(a0,buf);
r=(buf[0]<4 && buf[0x15]<16) ? buf[0x15]+buf[0]*15 : 0x3d;
return r;
}

struct S_func_800C6290 { short unk0; short unk2; };
extern struct S_func_800C6290 D_8020A7C4;
extern unsigned char D_8020C265;
extern unsigned char D_8020C264;
extern unsigned char D_8020C263;
extern unsigned char D_8020C262;
void func_800C6290(void) {
    D_8020A7C4.unk2 = 0;
    D_8020A7C4.unk0 = D_8020A7C4.unk2;
    D_8020C262 = D_8020C263 = D_8020C264 = D_8020C265 = 0;
}

extern short D_8020A7C4_func_800C62D4[];
void func_800C62D4(int a0, int a1) { D_8020A7C4_func_800C62D4[a0] += a1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C62F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C6330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f2E540/func_800C65D0.s")
