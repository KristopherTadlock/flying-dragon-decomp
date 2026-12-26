extern int D_8020A710;
extern int D_8020A714;
extern int D_8020A71C;
extern int D_8020A720;
extern int D_8020C038;
extern unsigned char D_80210635[][0x78C];
void func_800C4190(int arg0) {
    if (arg0 == 5) {
        if (D_80210635[D_8020C038][arg0] >= 3 || D_8020A71C != 0) {
            D_8020A710 = 0xC10A;
            D_8020A714 = 0xC10B;
        }
    } else if (arg0 == 8) {
        if (D_80210635[D_8020C038][arg0] >= 7 || D_8020A720 != 0) {
            D_8020A710 = 0xC0FC;
            D_8020A714 = 0xC0FD;
        }
    }
}
