typedef unsigned char u8;
extern int D_80209170;
extern int D_8020917C;
extern int D_8020918C;
extern int D_8020919C;
extern int D_802091B0;
extern int D_802091B8;
extern int D_802091BC;
extern int D_802091C0;
extern int D_802091C8;
extern int D_802091CC;
extern int D_802091D0;
extern int D_8020C060;
int func_800B95F0(int, int);
u8 func_800BD088(void) {
    int t;
    D_80209170 = 0xFF;
    D_802091C0 = 0;
    if (D_8020918C <= 0 && D_8020917C >= 2 && D_8020917C < 0x50) {
        if (D_8020919C == 3) {
            if (D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(5, 0);
                } else {
                    D_80209170 = func_800B95F0(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        } else if (D_8020919C == 5) {
            if (D_802091B8 == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(4, 0);
                } else {
                    D_80209170 = func_800B95F0(5, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091B8 = 1;
                    D_802091C0 = 1;
                    D_8020919C = 0;
                }
            }
        } else if (D_802091C8 == D_802091CC || D_802091C8 == D_802091D0) {
            t = D_8020C060 % 60 * 0xA6 / 100;
            if (t % 10 == t / 10) {
                if (D_802091B8 == 0) {
                    if (D_802091B0 == 0) {
                        D_80209170 = func_800B95F0(4, 0);
                    } else {
                        D_80209170 = func_800B95F0(5, 0);
                    }
                    if (D_80209170 != 0xFF) {
                        D_802091B8 = 1;
                        D_802091C0 = 1;
                    }
                }
            } else if (!(t & 1) && D_802091BC == 0) {
                if (D_802091B0 == 0) {
                    D_80209170 = func_800B95F0(5, 0);
                } else {
                    D_80209170 = func_800B95F0(6, 0);
                }
                if (D_80209170 != 0xFF) {
                    D_802091BC = 1;
                    D_802091C0 = 1;
                }
            }
        }
    }
    return ((u8 *)&D_80209170)[3];
}
