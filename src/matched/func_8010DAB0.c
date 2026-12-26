extern int D_801343E0;
extern char D_8020EAE0;
extern char D_8020EAE8;
void func_80103990(char *arg0, char *arg1, int arg2);
void func_80104470(char *arg0, int arg1, int arg2);
void func_8010DAB0(void) {
    D_801343E0 = 1;
    func_80103990(&D_8020EAE8, &D_8020EAE0, 1);
    func_80104470(&D_8020EAE8, 0, 0);
}
