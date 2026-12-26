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

    
struct E_func_800AC384 { u8 unk0; char pad1; s16 unk2; f32 unk4; };
struct O_func_800AC384 { s32 unk0; s16 unk4; char pad6[2]; f32 unk8; u8 unkC; };
extern u8 D_8020AD30_func_800AC384; extern s32 D_8020C2C8_func_800AC384; extern s32 D_8020FED8_func_800AC384; extern s32 D_8020AE9C_func_800AC384;
extern struct E_func_800AC384 D_801297F4_func_800AC384[]; extern struct E_func_800AC384 D_801298F4_func_800AC384[];
extern struct O_func_800AC384 D_80200AC8_func_800AC384;
extern f32 D_80134D80_func_800AC384; extern f32 D_801295E0_func_800AC384[];
extern u8 D_80129B86_func_800AC384; extern u8 D_80129B87_func_800AC384; extern u8 D_80129B54_func_800AC384[];
s32 func_800AC160_func_800AC384(u8, s32); s32 func_800AC1B4(u8); void func_800ABF20_func_800AC384(u8, s32);
void func_800AC290_func_800AC384(s32); void func_800ABDE0_func_800AC384(u8, s32);
s32 func_800AC384(u32 arg0) {
    u8 v1; u8 s1; s32 temp;
    if (((arg0 == 0x63) || (arg0 == 0x64)) && (D_8020AD30_func_800AC384 != 0)) return 0;
    if ((arg0 >= 0x60U) && (arg0 < 0x65U)) arg0 -= 0x1E;
    if ((arg0 == 0) || ((arg0 >= 0x2EU) && (arg0 < 0x41U)) || ((arg0 >= 0x59U) && (arg0 < 0x80U)) || (arg0 >= 0xCCU)) return 0;
    if (D_8020C2C8_func_800AC384 == 1) return 0;
    if (arg0 < 0x20U) {
        s1 = 0;
        D_80200AC8_func_800AC384.unk0 = D_801297F4_func_800AC384[arg0].unk0;
        D_80200AC8_func_800AC384.unk4 = D_801297F4_func_800AC384[arg0].unk2;
        D_80200AC8_func_800AC384.unk8 = D_801297F4_func_800AC384[arg0].unk4;
    } else if (arg0 < 0x40U) {
        D_80200AC8_func_800AC384.unk0 = arg0 - 0x20;
        D_80200AC8_func_800AC384.unk4 = 0x7FFF;
        s1 = 1;
        D_80200AC8_func_800AC384.unk8 = D_80134D80_func_800AC384;
    } else if (arg0 < 0x80U) {
        if (D_8020FED8_func_800AC384 != 9) {
            if (func_800AC160_func_800AC384((u8)(D_8020AE9C_func_800AC384 + 2), 4) == 1) return 0;
        }
        if (D_8020AE9C_func_800AC384 == 0) { v1 = D_80129B86_func_800AC384; s1 = 2; }
        else { v1 = D_80129B87_func_800AC384; s1 = 3; }
        temp = func_800AC1B4(s1);
        if (temp != -1) func_800ABF20_func_800AC384(s1, temp);
        D_80200AC8_func_800AC384.unk0 = arg0 - 0x41;
        D_80200AC8_func_800AC384.unk4 = 0x7FFF;
        D_80200AC8_func_800AC384.unk8 = D_801295E0_func_800AC384[v1];
    } else if (arg0 < 0xCCU) {
        s1 = 0;
        D_80200AC8_func_800AC384.unk0 = D_801298F4_func_800AC384[arg0 - 0x80].unk0;
        D_80200AC8_func_800AC384.unk4 = D_801298F4_func_800AC384[arg0 - 0x80].unk2;
        D_80200AC8_func_800AC384.unk8 = D_801298F4_func_800AC384[arg0 - 0x80].unk4;
    }
    D_80200AC8_func_800AC384.unkC = 0x40;
    if ((s1 == 0) && (D_80129B54_func_800AC384[D_80200AC8_func_800AC384.unk0] == 3)) func_800AC290_func_800AC384(1);
    if (func_800AC160_func_800AC384(s1, D_80200AC8_func_800AC384.unk0) != 0) {
        func_800ABF20_func_800AC384(s1, D_80200AC8_func_800AC384.unk0);
        if (func_800AC160_func_800AC384(s1, D_80200AC8_func_800AC384.unk0) != 0) {
            do { } while (func_800AC160_func_800AC384(s1, D_80200AC8_func_800AC384.unk0) != 0);
        }
    }
    func_800ABDE0_func_800AC384(s1, D_80200AC8_func_800AC384.unk0);
    return 1;
}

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

typedef struct {
    char pad0[0x54];
    int unk54;
    char pad58[0x15C - 0x58];
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
} S_func_800AC92C;
extern S_func_800AC92C D_8020FE80_func_800AC92C;
extern int D_8020C288_func_800AC92C;
void func_800AC30C_func_800AC92C(int, unsigned char);
void func_800AC92C(void) {
    if (D_8020FE80_func_800AC92C.unk54 == 0) {
        if (D_8020C288_func_800AC92C == 0) {
            if (D_8020FE80_func_800AC92C.unk15C == 0x14) {
                func_800AC30C_func_800AC92C(2, 0x1C);
                func_800AC30C_func_800AC92C(3, 0x1C);
            } else {
                func_800AC30C_func_800AC92C(2, D_8020FE80_func_800AC92C.unk15C + 0x14);
                func_800AC30C_func_800AC92C(3, D_8020FE80_func_800AC92C.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80_func_800AC92C.unk168 == 0x14) {
                func_800AC30C_func_800AC92C(2, 0x1C);
                func_800AC30C_func_800AC92C(3, 0x1C);
            } else {
                func_800AC30C_func_800AC92C(2, D_8020FE80_func_800AC92C.unk168 + 0x14);
                func_800AC30C_func_800AC92C(3, D_8020FE80_func_800AC92C.unk168 + 0x14);
            }
        }
    } else {
        if (D_8020C288_func_800AC92C == 0) {
            func_800AC30C_func_800AC92C(2, D_8020FE80_func_800AC92C.unk15C);
            func_800AC30C_func_800AC92C(3, D_8020FE80_func_800AC92C.unk15C);
        } else {
            func_800AC30C_func_800AC92C(2, D_8020FE80_func_800AC92C.unk168);
            func_800AC30C_func_800AC92C(3, D_8020FE80_func_800AC92C.unk168);
        }
    }
}
void func_800AC92C_stub(void) {}

extern void func_800AC05C_func_800ACA94(void);
void func_800ACA94(void) {
    func_800AC05C_func_800ACA94();
}
