typedef unsigned char u8;
extern int D_8020918C;
extern int D_80209178;
extern int D_802091AC;
extern int D_8020916C;
extern int D_8020C038;
extern u8 D_80212CDC[];
extern int D_8012CC78[][4];
int func_800BF100(void) {
    int x;
    int y;
    if (D_8020918C == 2) {
        return D_80212CDC[D_8020C038];
    }
    y = D_80209178 - 1;
    x = D_8012CC78[D_8020918C][y];
    x = x - ((D_802091AC - D_8020916C) * 10 * x) / 100;
    if (x < 0) {
        x = 1;
    }
    return x;
}
