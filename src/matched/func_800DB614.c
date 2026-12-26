typedef struct { char pad[0x145]; char unk145; } S;
extern int func_800AC384(int, S *);
extern int func_800DB5B0(int, S *);
extern int D_8020AE9C;
extern S D_8020B780;
extern S D_8020BBDC;
extern int D_8020C038;
extern int D_8020C084;
extern int D_8020C088;
void func_800DB614(int arg0) {
    S *var;
    int x;
    if (D_8020AE9C == (D_8020C038 ^ arg0)) {
        var = &D_8020B780;
    } else {
        var = &D_8020BBDC;
    }
    x = func_800AC384(0xC5, var);
    if (D_8020C088 < 0x3E7) {
        D_8020C088++;
    }
    var->unk145 = 0;
    D_8020C084 = func_800DB5B0(D_8020C084, var);
}
