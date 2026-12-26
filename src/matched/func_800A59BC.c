typedef unsigned char u8;
extern u8 D_80123138;
extern int D_80129298;
extern int D_8012929C;
extern int D_8013FA24;
extern u8 D_8016B4B8[];
extern int D_8016B4CC;
extern int D_8016B4D0;
extern int D_8016B4DC;
extern int D_802082A4;
extern int D_802082BC;
extern int D_802082C0;
void func_80096450(int);
void func_80098A80(int, int);
void func_80098E8C(void);
void func_800A2180(int, int, int, int);
void func_800A5BBC(int, int, int, int, int);
void func_800AB910(int);
void func_800AB9B4(void);
void func_800AE02C(void);
void func_80122300(void);
int func_800A59BC(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8) {
    D_80129298 = arg0;
    if (arg1 == 0) {
        D_8012929C = 0x19B;
    } else {
        D_8012929C = 0x1A6;
    }
    D_8016B4CC = arg5;
    D_8016B4D0 = arg6;
    D_8016B4B8[0] = arg2;
    D_8016B4B8[1] = arg3;
    D_8016B4B8[2] = arg4;
    switch (D_80129298) {
    case 0:
    case 1:
        D_8016B4DC = 0;
        func_800A2180(arg2 + 0x187, 0x16, 1, 0);
        D_80123138 = 0xFF;
        func_80098E8C();
        func_800A5BBC(arg2, arg3, arg4, arg7, arg8);
        break;
    case 2:
        D_8016B4DC = 1;
        func_800A2180(0x1B1, 0x16, 1, 0);
        return 0;
    case 3:
        func_800AB910(0x2E);
        func_80096450(1);
        func_800AB9B4();
        D_8016B4DC = arg1;
        func_800A2180(0x1B1, 0x16, 3, 0);
        break;
    case 4:
        func_800AB910(0x2D);
        func_80096450(1);
        func_800AB9B4();
        D_8016B4DC = 1;
        func_800A2180(0x1B2, 0x16, 3, 0);
        break;
    }
    func_80098E8C();
    func_80098A80(0, 0);
    func_800AE02C();
    D_802082A4 = D_802082BC = D_802082C0 = D_8013FA24 = 0;
    func_80098E8C();
    func_80096450(1);
    func_80122300();
    return 0;
}
