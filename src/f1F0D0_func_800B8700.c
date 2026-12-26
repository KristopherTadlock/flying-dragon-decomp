#include "common.h"

void func_800B86C0_func_800B8700(int);
void func_800AEA3C_func_800B8700(void *, int, int, void *);
extern char D_80208290_func_800B8700;
extern char D_8012AFE4_func_800B8700;
extern char D_8012B004_func_800B8700;
extern char D_8012B028_func_800B8700;
extern char D_8012AFC4_func_800B8700;
extern char D_8012AFD4_func_800B8700;
void func_800B8700(int arg0) {
    int v;
    int flag;
    func_800B86C0_func_800B8700(arg0);
    switch (arg0) {
    case 0:
        v = 0;
        flag = 0;
        break;
    case 1:
        v = 1;
        flag = 0;
        break;
    case 2:
        v = 2;
        flag = 0;
        break;
    case 6:
    case 7:
        flag = 1;
        v = 0;
        break;
    case 8:
    case 9:
    case 10:
        flag = 1;
        v = 1;
        break;
    case 11:
    case 12:
        flag = 1;
        v = 2;
        break;
    default:
        break;
    }
    switch (v) {
    case 0:
        func_800AEA3C_func_800B8700(&D_80208290_func_800B8700, 0x11, 8, &D_8012AFE4_func_800B8700);
        break;
    case 1:
        func_800AEA3C_func_800B8700(&D_80208290_func_800B8700, 0x11, 8, &D_8012B004_func_800B8700);
        break;
    case 2:
        func_800AEA3C_func_800B8700(&D_80208290_func_800B8700, 0x11, 8, &D_8012B028_func_800B8700);
        break;
    }
    if (flag == 0) {
        func_800AEA3C_func_800B8700(&D_80208290_func_800B8700, 9, 8, &D_8012AFC4_func_800B8700);
    } else {
        func_800AEA3C_func_800B8700(&D_80208290_func_800B8700, 9, 8, &D_8012AFD4_func_800B8700);
    }
}
