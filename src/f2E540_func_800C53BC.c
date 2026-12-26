#include "common.h"

extern int D_8020A718_func_800C53BC;
extern int D_8020C294_func_800C53BC;
extern int D_8020C298_func_800C53BC;
extern unsigned short D_8012DA78_func_800C53BC[][2];
extern unsigned short D_8012DA88_func_800C53BC[][2];
extern unsigned short D_8012DA98_func_800C53BC[][2];
extern unsigned short D_8012DAA8_func_800C53BC[][2];
extern unsigned short D_8012DAB8_func_800C53BC[][2];
extern unsigned short D_8012DAC8_func_800C53BC[][2];
extern unsigned short D_8012DAD8_func_800C53BC[][2];
extern unsigned short D_8012DAE8_func_800C53BC[][2];
extern unsigned short D_8012DAF8_func_800C53BC[][2];
extern unsigned short D_8012DB08_func_800C53BC[][2];
int func_800C53BC(int a0, int a1, int a2) {
    int r;
    D_8020A718_func_800C53BC = 0;
    r = 0;
    if (a1 == 8 && D_8020C294_func_800C53BC != 0) {
        switch (a0) {
        case 0: D_8020A718_func_800C53BC = D_8012DA78_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 1: D_8020A718_func_800C53BC = D_8012DA88_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 2: D_8020A718_func_800C53BC = D_8012DAA8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 3: D_8020A718_func_800C53BC = D_8012DA98_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 4: D_8020A718_func_800C53BC = D_8012DAB8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 5: D_8020A718_func_800C53BC = D_8012DAE8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 6: break;
        case 7: D_8020A718_func_800C53BC = D_8012DAC8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 8: D_8020A718_func_800C53BC = D_8012DAF8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 9: D_8020A718_func_800C53BC = D_8012DAD8_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        case 10: D_8020A718_func_800C53BC = D_8012DB08_func_800C53BC[D_8020C298_func_800C53BC][a2]; break;
        }
        r = 1;
    }
    return r;
}
