void func_800D4948();
extern int D_8012FBC0[];
extern int D_8012FC40[];
typedef struct { char pad[0x145]; char unk145; } S64;
typedef struct { char pad[0xDC]; unsigned char *unkDC; } S68;
typedef struct { char pad[0x138]; int unk138; int unk13C; } S6C;
extern S64 *D_8020AD64;
extern S68 *D_8020AD68;
extern S6C *D_8020AD6C;
extern int D_8020AD74;
extern int D_8020AD78;
extern int D_8020FED4;
void func_800D4868(int arg0) {
    int v;
    if (D_8020AD6C->unk138 != 0 && (D_8020AD6C->unk13C == 2 || D_8020AD6C->unk13C == 4 || D_8020AD6C->unk13C == 7)) {
        return;
    }
    D_8020AD64->unk145 = 0;
    if (arg0 < 0x20) {
        if (D_8020FED4 != 0) {
            v = D_8012FC40[arg0];
        } else {
            v = D_8012FBC0[arg0];
        }
    } else {
        v = D_8020AD68->unkDC[arg0 - 0x20];
    }
    if (v >= 0) {
        func_800D4948(D_8020AD74, D_8020AD6C, D_8020AD78, v);
        D_8020AD64->unk145 = v + 1;
    }
}
