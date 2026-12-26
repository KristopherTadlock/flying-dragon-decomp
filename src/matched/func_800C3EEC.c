extern int D_8020A710;
extern int D_8020A714;
extern int D_8020A71C;
extern int D_8020C038;
extern unsigned char D_80210469[];
void func_800C3EEC(int arg0) {
    if (arg0 == 4 && (D_80210469[D_8020C038 * 0x78C + arg0] >= 3 || D_8020A71C != 0)) {
        D_8020A710 = 0xC0F2;
        D_8020A714 = 0xC0F3;
    }
}
