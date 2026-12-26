extern int D_8016D550;
extern int D_8016F8B0;
void func_80104F60(void);
void func_800AA1EC(void);
void func_801041D0(int *, int, void (*)(void), int, int *, int);
void func_80104320(int *);
void main(void) {
    func_80104F60();
    func_801041D0(&D_8016D550, 1, func_800AA1EC, 0, &D_8016F8B0, 1);
    func_80104320(&D_8016D550);
}
