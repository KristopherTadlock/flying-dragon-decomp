typedef struct {
    char pad0[4]; short f4; char pad1[0x38-6]; unsigned char b38;
    char pad2[0x3E-0x39]; unsigned char b3E; unsigned char b3F;
    char pad3[0x7A-0x40]; unsigned char b7A;
    char pad4[0xE8-0x7B]; unsigned short *fE8;
} S;
typedef struct { char pad0[4]; int f4; } SA;
extern S *D_8020AD64;
extern S *D_8020AD74;
extern SA *D_8020AD5C;
extern S *D_8020AD68;
extern int D_8020AE9C;
extern int D_801224B0;
extern unsigned char D_8020C26D;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C2E4;
extern int D_8020C038;
extern int D_8020C088;
extern int D_8020C084;
extern void func_800F9300(void);
extern void func_800ED978(int);
extern void func_800DC480(void);
extern void func_800DE5E0(void);
extern void func_800DED20(void);
extern int func_800AC384(int);
extern int func_800DB5B0(int);
void func_800F4F24(void) {
    unsigned short *entry;
    int a0;
    int a1;
    int v1;
    if (D_8020AD64->b3E == 0) {
        D_8020AD64->b3F &= 0xDF;
        D_8020AD74->b3F &= 0xEF;
        return;
    }
    if ((D_8020AD5C->f4 == 0 || D_8020AD5C->f4 == 5) && D_8020AD64->f4 == 0x108) {
        a0 = 0x109; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C->f4 == 1 && D_8020AD64->f4 == 0xA7) {
        if ((D_8020AD64->b7A & 0x20) != 0) {
            D_8020AD64->b7A &= 0xDF;
            a0 = 0xCC; a1 = 0x10C; v1 = 0xC;
            goto variant;
        }
        a0 = 0xA8; a1 = 0xC8; v1 = 8;
    } else if (D_8020AD5C->f4 == 1 && D_8020AD64->f4 == 0xB2) {
        if ((D_8020AD64->b7A & 0x20) != 0) {
            D_8020AD64->b7A &= 0xDF;
            a0 = 0x12D; a1 = 0x10D; v1 = 0x6D;
            goto variant;
        }
        a0 = 0xB3; a1 = 0x127; v1 = 0x67;
    } else if (D_8020AD5C->f4 == 6 && D_8020AD64->f4 == 0x99) {
        a0 = 0xA3; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C->f4 == 7 && D_8020AD64->f4 == 0x10A) {
        a0 = 0x10B; a1 = 0xC1; v1 = 1;
    } else if (D_8020AD5C->f4 == 20 && D_8020AD64->f4 == 0xA8) {
        a0 = 0xA9; a1 = 0x102; v1 = 0x42;
    } else if (D_8020AD5C->f4 == 10 && D_8020AD64->f4 == 0x80) {
        a0 = 0x81; a1 = 0xC4; v1 = 4;
    } else if (D_8020AD5C->f4 == 13 && D_8020AD64->f4 == 0x81) {
        a0 = 0x82; a1 = 0xDB; v1 = 0x1B;
    } else if (D_8020AD5C->f4 == 13 && D_8020AD64->f4 == 0x86) {
        a0 = 0x87; a1 = 0xDF; v1 = 0x1F;
    } else {
        entry = D_8020AD68->fE8 + (D_8020AD64->b3E * 3 - 3);
        a0 = entry[0];
        a1 = entry[1];
        v1 = entry[2];
    }
    D_8020AD64->b38 = v1;
    func_800F9300();
    func_800ED978(a0);
    func_800DC480();
    func_800ED978(a1);
    func_800DC480();
    D_8020AD64->b3F &= 0xDF;
    D_8020AD74->b3F &= 0xEF;
    D_8020AD64->b3E = 0;
    if (D_8020AE9C == 0) {
        D_801224B0 = 1;
    } else {
        D_801224B0 = 2;
    }
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
        func_800AC384(0xC5);
        D_8020C088 += 10;
        D_8020C084 = func_800DB5B0(D_8020C084);
    }
    func_800DC480();
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
    return;
variant:
    func_800DC480();
    D_8020AD64->b38 = v1;
    func_800F9300();
    func_800ED978(a0);
    func_800DC480();
    func_800ED978(a1);
    func_800DC480();
    D_8020AD74->b3F &= 0xDF;
    D_8020AD64->b3F &= 0xEF;
    D_8020AD74->b3E = 0;
    if (D_8020AE9C == 0) {
        D_801224B0 = 1;
    } else {
        D_801224B0 = 2;
    }
    D_8020C26D = 0x3C;
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0 && D_8020AE9C == D_8020C038) {
        func_800AC384(0xC5);
        D_8020C088 += 10;
        D_8020C084 = func_800DB5B0(D_8020C084);
    }
    func_800DE5E0();
    func_800DED20();
    func_800DC480();
}
void func_800F53D8(void) {}
