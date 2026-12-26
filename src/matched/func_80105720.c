extern unsigned char D_8020E920;
extern unsigned char D_8020E921;
void func_8010DB00(void);
void func_8010DB44(void);
int func_80105720(unsigned char a) {
    int x = 0;
    func_8010DB00();
    if (a >= 5) D_8020E921 = 4; else D_8020E921 = a;
    D_8020E920 = -2;
    func_8010DB44();
    return x;
}
