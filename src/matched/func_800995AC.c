struct S_func_800995AC { unsigned short unk0; short unk2; short unk4; short unk6; short unk8; short unkA; char unkC; char unkD; char unkE; unsigned char unkF; };
extern struct S_func_800995AC D_80122450;
extern int D_80122420;
extern int D_80122424;
extern int D_8012312C;
void func_80096450(int);
void func_800995AC(int arg0, int arg1) {
    int i;
    D_80122450.unk2 = 0;
    D_80122450.unk4 = 0;
    D_80122450.unk6 = 0;
    D_80122450.unk8 = D_80122420;
    D_80122450.unkA = D_80122424;
    D_80122450.unkC = 0;
    D_80122450.unkD = 0;
    D_80122450.unkE = 0;
    D_80122450.unkF = 0xFF;
    D_80122450.unk0 = 0xFF;
    D_8012312C = arg0;
    i = 0xFF;
    do {
        D_80122450.unkF = i;
        func_80096450(1);
        i -= arg1;
    } while (i > 0);
    D_80122450.unk0 = 0;
    func_80096450(1);
}
