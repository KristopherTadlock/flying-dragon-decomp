typedef struct { float unk0; float unk4; float unk8; float unkC; float unk10; float unk14; } F6;
extern void *D_8016B478;
extern int *D_8016B474;
extern F6 *D_8016B47C;
extern F6 D_8013F790;
extern int D_8020A72C;
extern struct { char pad[4]; float unk4; } D_8013F880;
extern int D_8020C038;
extern int D_8013F974;
extern int D_8013F980;
void *func_801206A8();
void *func_80120D14();
F6 *func_80120B60();
void func_800FF440();
void func_800A48C4();
void func_80097A98();
void func_801223E8();
void func_800C4D24(int arg0, int arg1) {
    int v;
    D_8016B478 = func_801206A8(2, arg0);
    D_8016B474 = func_80120D14(D_8016B478, 1);
    if (arg1 != 0) {
        func_80120B60(D_8016B474);
    }
    while (1) {
        if (D_8020A72C == 0) {
            func_800FF440();
        }
        if (*D_8016B474 == 5 || *D_8016B474 == 0) {
            break;
        }
        D_8016B47C = func_80120B60(D_8016B474);
        D_8013F790.unk0 = D_8016B47C->unk0;
        D_8013F790.unk4 = D_8016B47C->unk4;
        D_8013F790.unk8 = D_8016B47C->unk8;
        D_8013F790.unkC = D_8016B47C->unkC;
        D_8013F790.unk10 = D_8016B47C->unk10;
        D_8013F790.unk14 = D_8016B47C->unk14;
        D_8013F880.unk4 = D_8013F790.unk10;
        func_800A48C4();
        func_80097A98();
        v = D_8020C038 == 0 ? D_8013F974 : D_8013F980;
        if (v & 0x1000) {
            D_8020A72C = 1;
        }
    }
    func_801223E8(D_8016B478);
}
