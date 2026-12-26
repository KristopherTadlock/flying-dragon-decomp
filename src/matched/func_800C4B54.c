extern int D_8013F974;
extern int D_8013F980;
extern int D_80208290;
extern int D_802082A4;
extern int D_802082BC;
extern int D_8020A72C;
extern int D_8020A730;
extern int D_8020A734;
extern int D_8020A738;
extern int D_8020A73C;
extern int D_8020A740;
extern int D_8020A744;
extern int D_8020C038;
void func_80096450(int);
void func_800AE9E4(void);
int func_800C2300(int *, int, int, int, int, int);
void func_800C4D24(int, int);
void func_800FF440(void);
void func_800C4B54(int arg0, int arg1, int arg2) {
    if (arg0 >= 0) {
        func_800C4D24(arg0, 0);
    }
    if (D_8020A72C == 0) {
        D_802082A4 = D_802082BC = 1;
        while (1) {
            if (arg2 != 0) {
                func_800FF440();
            } else {
                func_80096450(1);
            }
            if (func_800C2300(&D_80208290, D_8020A730, D_8020A734, D_8020A738, D_8020A73C, D_8020A740) != 0) {
                break;
            }
            if ((D_8020C038 == 0 ? D_8013F974 : D_8013F980) & 0x1000) {
                D_8020A72C = 1;
                break;
            }
        }
    }
    if (D_8020A744 != 0) {
        func_800AE9E4();
    }
    D_802082BC = 0;
    D_802082A4 = 0;
    if (D_8020A72C == 0) {
        if (arg2 != 0) {
            func_800FF440();
        } else {
            func_80096450(1);
        }
    }
    if (arg1 >= 0) {
        func_800C4D24(arg1, 1);
    }
}
