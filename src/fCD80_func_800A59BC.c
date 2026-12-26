#include "common.h"


extern u8 D_80123138_func_800A59BC;
extern int D_80129298_func_800A59BC;
extern int D_8012929C_func_800A59BC;
extern int D_8013FA24_func_800A59BC;
extern u8 D_8016B4B8_func_800A59BC[];
extern int D_8016B4CC_func_800A59BC;
extern int D_8016B4D0_func_800A59BC;
extern int D_8016B4DC_func_800A59BC;
extern int D_802082A4_func_800A59BC;
extern int D_802082BC_func_800A59BC;
extern int D_802082C0_func_800A59BC;
void func_80096450_func_800A59BC(int);
void func_80098A80_func_800A59BC(int, int);
void func_80098E8C_func_800A59BC(void);
void func_800A2180_func_800A59BC(int, int, int, int);
void func_800A5BBC_func_800A59BC(int, int, int, int, int);
void func_800AB910_func_800A59BC(int);
void func_800AB9B4_func_800A59BC(void);
void func_800AE02C_func_800A59BC(void);
void func_80122300_func_800A59BC(void);
int func_800A59BC(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7, int arg8) {
    D_80129298_func_800A59BC = arg0;
    if (arg1 == 0) {
        D_8012929C_func_800A59BC = 0x19B;
    } else {
        D_8012929C_func_800A59BC = 0x1A6;
    }
    D_8016B4CC_func_800A59BC = arg5;
    D_8016B4D0_func_800A59BC = arg6;
    D_8016B4B8_func_800A59BC[0] = arg2;
    D_8016B4B8_func_800A59BC[1] = arg3;
    D_8016B4B8_func_800A59BC[2] = arg4;
    switch (D_80129298_func_800A59BC) {
    case 0:
    case 1:
        D_8016B4DC_func_800A59BC = 0;
        func_800A2180_func_800A59BC(arg2 + 0x187, 0x16, 1, 0);
        D_80123138_func_800A59BC = 0xFF;
        func_80098E8C_func_800A59BC();
        func_800A5BBC_func_800A59BC(arg2, arg3, arg4, arg7, arg8);
        break;
    case 2:
        D_8016B4DC_func_800A59BC = 1;
        func_800A2180_func_800A59BC(0x1B1, 0x16, 1, 0);
        return 0;
    case 3:
        func_800AB910_func_800A59BC(0x2E);
        func_80096450_func_800A59BC(1);
        func_800AB9B4_func_800A59BC();
        D_8016B4DC_func_800A59BC = arg1;
        func_800A2180_func_800A59BC(0x1B1, 0x16, 3, 0);
        break;
    case 4:
        func_800AB910_func_800A59BC(0x2D);
        func_80096450_func_800A59BC(1);
        func_800AB9B4_func_800A59BC();
        D_8016B4DC_func_800A59BC = 1;
        func_800A2180_func_800A59BC(0x1B2, 0x16, 3, 0);
        break;
    }
    func_80098E8C_func_800A59BC();
    func_80098A80_func_800A59BC(0, 0);
    func_800AE02C_func_800A59BC();
    D_802082A4_func_800A59BC = D_802082BC_func_800A59BC = D_802082C0_func_800A59BC = D_8013FA24_func_800A59BC = 0;
    func_80098E8C_func_800A59BC();
    func_80096450_func_800A59BC(1);
    func_80122300_func_800A59BC();
    return 0;
}
