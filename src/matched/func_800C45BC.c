extern int D_8020A710;
extern int D_8020A714;
extern int D_8020A728;
extern int D_8020C298;
void func_800C45BC(int arg0) {
    switch (D_8020C298 | D_8020A728) {
    case 0:
        D_8020A710 = 0xC0C3;
        D_8020A714 = 0xC0B5;
        break;
    case 1:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B6;
        break;
    case 2:
        D_8020A710 = 0xC1B3;
        D_8020A714 = 0xC0B7;
        break;
    }
}
