extern int D_8020C298;
extern int D_8020A728;
extern int D_8020A710;
extern int D_8020A714;
void func_800C4990(int a0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0D2;
        D_8020A714 = 0xC0BA;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0BB;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B4;
        break;
    }
}
