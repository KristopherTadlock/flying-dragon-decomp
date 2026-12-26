struct Q { char pad[0x42]; short a; unsigned char b; };
struct P { char pad[0x14]; short a; char pad2[0x26 - 0x16]; unsigned char b; };
extern struct Q *D_8020AD60;
extern struct P *D_8020AD64;
int func_800F15E4();
int func_800F1520(void) {
    short a;
    short v;
    a = D_8020AD60->a;
    if (!(a & 0x380)) {
        return 0;
    }
    {
        v = D_8020AD64->a;
        if (v == 0x17 || v == 0x10 || v == 0x12) {
            if (D_8020AD64->b & 0x80) {
                if (D_8020AD60->b & 0x60) {
                    goto check;
                }
            } else if (D_8020AD60->b & 0xa0) {
            check:
                if ((a & 0x100) && func_800F15E4(D_8020AD60, a) == 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
