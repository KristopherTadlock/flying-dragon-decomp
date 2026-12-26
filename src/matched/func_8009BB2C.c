extern int D_80122430[];
extern int D_8012242C;
extern int D_80122428;
extern int D_80122434[];
extern int D_80122438[];
extern int D_80122420;
extern int D_80122424;
extern int D_80123120[];
extern int osTvType;
extern char D_80133480[];
extern char D_80133D40[];
extern char D_801331B0[];
extern char D_80133A70[];
int func_80104A50();
void func_80104010();
void func_80103A20();
void func_80104AA0(float);
void func_80104BD0(float);
void func_8009BAEC();
void func_8009BB2C(int arg0, int arg1, float arg2, float arg3) {
    D_8012242C = D_80122430[0] = 0;
    if (arg0 != 0) {
        if (func_80104A50() != 11) {
            D_80122428 = 1;
            D_80123120[0] = 0x802D4000;
            D_80123120[1] = 0x8036A000;
            D_80122420 = D_80122434[0] = 0x280;
            D_80122424 = D_80122438[0] = 0x1E0;
            if (osTvType == 1) {
                func_80104010(D_80133480);
            } else {
                func_80104010(D_80133D40);
            }
            func_80103A20(0x5A);
        }
    } else {
        if (func_80104A50() != 2) {
            D_80122428 = 0;
            D_80123120[0] = 0x803B5000;
            D_80123120[1] = 0x803DA800;
            D_80122420 = D_80122434[0] = 0x140;
            D_80122424 = D_80122438[0] = 0xF0;
            if (osTvType == 1) {
                func_80104010(D_801331B0);
            } else {
                func_80104010(D_80133A70);
            }
            func_80103A20(0x5A);
        }
    }
    func_80104AA0(arg2);
    func_80104BD0(arg3);
    func_8009BAEC(arg1);
}
