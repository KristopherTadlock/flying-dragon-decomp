struct A_func_8009BA34 { char pad[0xC]; int unkC; };
struct L_func_8009BA34 { int unk0; int unk4; };
int func_801049D0();
int func_80104A10();
void func_8009B634(char *, struct L_func_8009BA34 *, char *);
void func_80102070(char *, int *, int);
void func_8009B684(char *, struct L_func_8009BA34 *);
void func_8009BA34(char *arg0, struct A_func_8009BA34 *arg1) {
    int sp44;
    struct L_func_8009BA34 sp3C;
    int x;
    sp44 = 0;
    x = arg1->unkC;
    while (func_801049D0() == x || func_80104A10() == x) {
        func_8009B634(arg0, &sp3C, arg0 + 0x11C);
        func_80102070(arg0 + 0x11C, &sp44, 1);
        func_8009B684(arg0, &sp3C);
    }
}
