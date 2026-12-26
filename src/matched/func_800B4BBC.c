typedef unsigned char u8;
extern int D_8013FA0C;
extern u8 D_8020B7BC;
extern u8 D_8020BC18;
void func_800B3F88(int, int, int);
int func_800B4048(u8);
void func_800B4BBC(void) {
    int y;
    int a2;
    int a3;
    if (D_8013FA0C == 0) a3 = 3; else a3 = 2;
    a2 = D_8020B7BC;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) func_800B3F88(a3, 1, a2);
    a2 = D_8020BC18;
    if (a2 == 20) a2 = 8;
    if (a2 < 20) {
        y = func_800B4048(D_8020BC18);
        func_800B3F88(a3, 19 - y, a2);
    }
}
