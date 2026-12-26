typedef unsigned char u8;
struct S { short unk0; short unk2; short unk4; short unk6; short unk8; short unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; };
extern struct S D_80122450;
extern int D_8012312C;
extern int D_80123134;
extern int D_80122420;
extern int D_80122424;
void func_80096450(int);
void func_800966C8(int);
void func_80099650(int arg0) {
    int i;
    int saved;
    if (D_8012312C != -1) {
        saved = D_80123134;
        D_80123134 = 0;
        D_80122450.unk2 = 0;
        D_80122450.unk4 = 0;
        D_80122450.unk6 = 0;
        D_80122450.unk8 = D_80122420;
        D_80122450.unkA = D_80122424;
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
        D_80122450.unk0 = 0xFF;
        i = 0;
        do {
            D_80122450.unkF = i;
            func_80096450(1);
            i += arg0;
        } while (i < 0xFF);
        D_80122450.unk0 = 0;
        D_8012312C = -1;
        func_800966C8(1);
        D_80123134 = saved;
    }
}
