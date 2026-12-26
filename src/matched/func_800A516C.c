extern short D_80208330;
extern short D_80208332;
extern short D_80208334;
extern short D_80208336;
extern short D_80208338;
extern short D_8020833A;
extern short D_8020833C;
extern short D_8020833E;
extern short D_80208340;
extern short D_80208342;
void func_800A4EC8();
void func_800A516C(int arg0) {
    D_80208330 = 0x20;
    D_80208332 = 0x10;
    D_80208334 = 0x80;
    D_80208336 = 0x80;
    D_80208338 = 0;
    D_8020833A = 0;
    D_8020833E = 0;
    D_8020833C = D_8020833E;
    D_80208342 = 0x400;
    D_80208340 = D_80208342;
    func_800A4EC8(arg0, &D_80208342);
}
