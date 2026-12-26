void func_800BB9C4();
void func_800BBB78();
void func_800BBFD8();
extern int D_8020918C;
extern int D_8020C294;
extern int D_8020C298;
extern unsigned char D_80209280[];
void func_800BC174(void) {
    int i;
    D_8020C294 = 0;
    D_8020C298 = 0;
    for (i = 0; i < 16; i++) {
        D_80209280[i] = 9;
    }
    switch (D_8020918C) {
    case 0:
        func_800BB9C4();
        break;
    case 1:
        func_800BBB78();
        break;
    case 2:
        func_800BBFD8();
        break;
    }
}
