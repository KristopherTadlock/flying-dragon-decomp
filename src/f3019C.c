#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C559C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5B6C.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C5CC8.s")

extern int D_8012DB18_func_800C6204[];
int func_800C6204(int a) {
    int i;
    for (i = 0; a < D_8012DB18_func_800C6204[i]; i++) {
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
extern struct S_func_800C6290 D_8020A7C4_func_800C6290;
extern unsigned char D_8020C265_func_800C6290;
extern unsigned char D_8020C264_func_800C6290;
extern unsigned char D_8020C263_func_800C6290;
extern unsigned char D_8020C262_func_800C6290;
void func_800C6290(void) {
    D_8020A7C4_func_800C6290.unk2 = 0;
    D_8020A7C4_func_800C6290.unk0 = D_8020A7C4_func_800C6290.unk2;
    D_8020C262_func_800C6290 = D_8020C263_func_800C6290 = D_8020C264_func_800C6290 = D_8020C265_func_800C6290 = 0;
}

extern short D_8020A7C4_func_800C62D4[];
void func_800C62D4(int a0, int a1) { D_8020A7C4_func_800C62D4[a0] += a1; }

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C62F4.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C6330.s")

#pragma GLOBAL_ASM("asm/nonmatchings/f3019C/func_800C65D0.s")
