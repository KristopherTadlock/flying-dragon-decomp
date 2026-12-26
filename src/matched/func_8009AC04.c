struct S { char pad[2]; unsigned short f2; short f4; short f6; short f8; short fA; unsigned char fC; unsigned char fD; unsigned char fE; unsigned char fF; };
extern struct S D_80122450;
void func_8009AD84(short, short, int, unsigned char, unsigned char, unsigned char, unsigned char);
void func_800AF450(int, int, int);
void func_8009AC04(void) {
    if (D_80122450.f2 & 1) {
        if (D_80122450.f8 >= 0xC8) {
            func_8009AD84(D_80122450.f4, D_80122450.f6, 0, D_80122450.fC, D_80122450.fD, D_80122450.fE, D_80122450.fF);
            D_80122450.f2 = 0;
            D_80122450.f4 = 0;
            D_80122450.f6 = 0;
            D_80122450.f8 = 0x140;
            D_80122450.fA = 0xF0;
            func_800AF450(3, 0, 2);
        } else {
            D_80122450.f8 += 0xA;
            D_80122450.fA = D_80122450.f8;
        }
    }
}
