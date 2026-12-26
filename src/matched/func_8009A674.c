extern int D_8012249C;
extern int D_80122460;
extern int D_8013F594;
extern int D_8013F590;
extern int D_8013F598;
extern struct { short a; short b; short c; short d; short e; short f; unsigned char g; unsigned char h; unsigned char i; unsigned char j; } D_80122450;
void func_8009A674(int arg0, int arg1, int arg2) {
    if (D_8012249C == 0) {
        D_80122460 = 1;
        D_8013F594 = arg1;
        D_8013F590 = 0;
        D_8013F598 = (arg2 >= 0x15 ? 0x14 : arg2) * 3;
        D_80122450.a = 2;
        D_80122450.b = 0;
        D_80122450.c = 0;
        D_80122450.d = 0;
        D_80122450.e = 0x140;
        D_80122450.f = 0xF0;
        D_80122450.i = 0;
        D_80122450.h = 0;
        D_80122450.g = 0;
        D_80122450.j = 0;
    }
}
