struct A { char padA[0xA]; short fA; char pad306[0x306-0xC]; short f306; };
struct B { char pad30[0x30]; short f30; char pad48C[0x48C-0x32]; short f48C; };
extern struct A D_8020AEA8;
extern struct B D_8020B780;
int func_800F42AC(void) {
    int diff;
    diff = D_8020B780.f30 - D_8020AEA8.fA;
    if (diff != 0) {
        return diff;
    }
    diff = D_8020B780.f48C - D_8020AEA8.f306;
    if (diff != 0) {
        return diff;
    }
    return diff;
}
