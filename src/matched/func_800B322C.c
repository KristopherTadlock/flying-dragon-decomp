extern unsigned char *D_80208FB4;
void func_800B2ED4();
void func_800B3A0C();
void func_800B32EC();
void func_800B3B04();
void func_800B33E0();
unsigned char func_800B2FC8();
void func_800B3508();
int func_800B322C(void) {
    unsigned char c;
    unsigned char d;
    c = *D_80208FB4;
    switch (c) {
    case 0:
        func_800B2ED4(D_80208FB4, &c, &d);
        func_800B3A0C(d);
        break;
    case 1:
        func_800B32EC();
        break;
    case 2:
        func_800B3B04();
        break;
    case 3:
        func_800B33E0();
        c = func_800B2FC8(D_80208FB4);
        break;
    case 4:
        func_800B3508();
        break;
    }
    if (c == 0x63) {
        return c;
    }
    return 0;
}
