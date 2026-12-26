extern int D_8020FED4;
extern int D_8020FFDC;
extern int D_8020FFE8;
void func_800AC30C(int, unsigned char);
void func_800AC674(void) {
    if (D_8020FED4 == 0) {
        func_800AC30C(1, 0x1E);
    } else {
        func_800AC30C(1, 0x1F);
    }
    if (D_8020FFDC == 0x14) {
        func_800AC30C(2, 8);
    } else {
        func_800AC30C(2, D_8020FFDC);
    }
    if (D_8020FFE8 == 0x14) {
        func_800AC30C(3, 8);
    } else {
        func_800AC30C(3, D_8020FFE8);
    }
}
