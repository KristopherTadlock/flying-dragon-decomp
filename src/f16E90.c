#include "common.h"

     

extern unsigned char D_80129B54_func_800AC290[];
int func_800AC160();
void func_800ABF20_func_800AC290();
void func_800AC290(int arg0) {
    int i;
    unsigned char *p;
    p = D_80129B54_func_800AC290;
    for (i = 0; i != 0x2d; i++) {
        if (arg0 == *p && func_800AC160(0, i) != 0) {
            func_800ABF20_func_800AC290(0, i);
        }
        p++;
    }
}

extern unsigned char D_80129B84_func_800AC30C[];
void func_800ABF74_func_800AC30C(unsigned char);
void func_80096450_func_800AC30C(int);
void func_800ABD30_func_800AC30C(unsigned char);
void func_800ABC0C_func_800AC30C(unsigned char, unsigned char);
void func_800AC30C(unsigned char arg0, unsigned char arg1) {
    unsigned char *p[2];
    if (arg1 != D_80129B84_func_800AC30C[arg0]) {
        p[1] = &D_80129B84_func_800AC30C[arg0];
        func_800ABF74_func_800AC30C(arg0);
        func_80096450_func_800AC30C(1);
        func_800ABD30_func_800AC30C(arg0);
        func_80096450_func_800AC30C(1);
        *p[1] = arg1;
        func_800ABC0C_func_800AC30C(arg0, arg1);
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC384.s")

void func_800AC66C(void) {}

extern int D_8020FED4_func_800AC674;
extern int D_8020FFDC_func_800AC674;
extern int D_8020FFE8_func_800AC674;
void func_800AC30C_func_800AC674(int, unsigned char);
void func_800AC674(void) {
    if (D_8020FED4_func_800AC674 == 0) {
        func_800AC30C_func_800AC674(1, 0x1E);
    } else {
        func_800AC30C_func_800AC674(1, 0x1F);
    }
    if (D_8020FFDC_func_800AC674 == 0x14) {
        func_800AC30C_func_800AC674(2, 8);
    } else {
        func_800AC30C_func_800AC674(2, D_8020FFDC_func_800AC674);
    }
    if (D_8020FFE8_func_800AC674 == 0x14) {
        func_800AC30C_func_800AC674(3, 8);
    } else {
        func_800AC30C_func_800AC674(3, D_8020FFE8_func_800AC674);
    }
}










void func_800AC30C_func_800AC718();
extern s32 D_8020FED4_func_800AC718;
extern s32 D_8020FFDC_func_800AC718;
extern s32 D_8020FFE8_func_800AC718;
void func_800AC718(void) {
    if (D_8020FED4_func_800AC718 == 0) {
        func_800AC30C_func_800AC718(1, 0x1E);
    } else {
        func_800AC30C_func_800AC718(1, 0x1F);
    }
    if (D_8020FFDC_func_800AC718 == 0x14) {
        func_800AC30C_func_800AC718(2, 8);
    } else {
        func_800AC30C_func_800AC718(2, D_8020FFDC_func_800AC718 & 0xFF);
    }
    if (D_8020FFE8_func_800AC718 == 0x14) {
        func_800AC30C_func_800AC718(3, 8);
    } else {
        func_800AC30C_func_800AC718(3, D_8020FFE8_func_800AC718 & 0xFF);
    }
}

typedef struct {
    char pad0[0x54];
    int unk54;
    char pad58[0x104];
    int unk15C;
    char pad160[8];
    int unk168;
} S_func_800AC7BC;
void func_800AC30C_func_800AC7BC(int, unsigned char);
extern S_func_800AC7BC D_8020FE80_func_800AC7BC;
extern int D_8020C288_func_800AC7BC;
void func_800AC7BC(void) {
    if (D_8020FE80_func_800AC7BC.unk54 == 0) {
        if (D_8020C288_func_800AC7BC != 0) {
            if (D_8020FE80_func_800AC7BC.unk15C == 0x14) {
                func_800AC30C_func_800AC7BC(2, 0x1C);
                func_800AC30C_func_800AC7BC(3, 0x1C);
            } else {
                func_800AC30C_func_800AC7BC(2, D_8020FE80_func_800AC7BC.unk15C + 0x14);
                func_800AC30C_func_800AC7BC(3, D_8020FE80_func_800AC7BC.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80_func_800AC7BC.unk168 == 0x14) {
                func_800AC30C_func_800AC7BC(2, 0x1C);
                func_800AC30C_func_800AC7BC(3, 0x1C);
            } else {
                func_800AC30C_func_800AC7BC(2, D_8020FE80_func_800AC7BC.unk168 + 0x14);
                func_800AC30C_func_800AC7BC(3, D_8020FE80_func_800AC7BC.unk168 + 0x14);
            }
        }
    } else if (D_8020C288_func_800AC7BC == 0) {
        func_800AC30C_func_800AC7BC(2, ((unsigned char *)&D_8020FE80_func_800AC7BC)[0x15F]);
        func_800AC30C_func_800AC7BC(3, ((unsigned char *)&D_8020FE80_func_800AC7BC)[0x15F]);
    } else {
        func_800AC30C_func_800AC7BC(2, ((unsigned char *)&D_8020FE80_func_800AC7BC)[0x16B]);
        func_800AC30C_func_800AC7BC(3, ((unsigned char *)&D_8020FE80_func_800AC7BC)[0x16B]);
    }
}

void func_800AC91C(void) {}

void func_800AC924(void) {
}

#pragma GLOBAL_ASM("asm/nonmatchings/f16E90/func_800AC92C.s")

extern void func_800AC05C_func_800ACA94(void);
void func_800ACA94(void) {
    func_800AC05C_func_800ACA94();
}
