typedef struct { char pad[0x29]; unsigned char unk29; char pad2[0x15]; unsigned char unk3F; char pad3[0x47]; unsigned char unk87; char pad4[0x7C]; int unk104; char pad5[0x1E]; unsigned short unk126; } S;
extern S *D_8020AD60;
extern S *D_8020AD64;
extern S *D_8020AD6C;
extern int D_8020FED8;
extern int D_8020C104;
extern int D_8020C080;
int func_800D07A0(int, S **);
int func_800ED978(int, S **);
int func_800D15E0(S *arg0) {
    int v;
    if (D_8020AD64->unk29 & 0x80) {
        return func_800D07A0(arg0, &D_8020AD64);
    }
    if ((D_8020FED8 != 1 || D_8020C104 != 0 || D_8020C080 >= 2) &&
        (D_8020AD6C->unk126 == 0 || (!(D_8020AD6C->unk104 & 0x04000000) && (D_8020AD6C->unk104 & 0x200000)))) {
        return func_800D07A0(arg0, &D_8020AD64);
    }
    v = func_800ED978(arg0, &D_8020AD64);
    arg0 = D_8020AD60;
    v = arg0->unk87 - 0x10;
    switch (v) {
    case 0:
        D_8020AD64->unk3F |= 4;
        break;
    case 1:
        D_8020AD64->unk3F |= 5;
        break;
    case 2:
        D_8020AD64->unk3F |= 6;
        break;
    }
    arg0 = D_8020AD60;
    arg0->unk87 = 0;
    return 1;
}
