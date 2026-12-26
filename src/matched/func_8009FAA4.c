typedef struct { int unk0; int unk4; } S;
extern S D_80127564[];
extern int D_80122420;
extern int D_80122424;
int func_800967CC(int, int, int);
void func_800ACBFC(int, int, int, int, int, int, int, int, int, int);
int func_8009FAA4(int arg0, int arg1) {
    int temp;
    temp = func_800967CC(D_80127564[arg0].unk0, 0, D_80127564[arg0].unk4 - D_80127564[arg0].unk0);
    func_800ACBFC(arg1, temp, 0, 0, D_80122420, D_80122424, 0, 0, 0x400, 0x400);
    return temp;
}
