#include "common.h"

void func_800C3988_func_800C3940();extern int D_8020A71C,D_8020A720,D_8020A724,D_8020A728_func_800C3940;void func_800C3940(int x){D_8020A71C=D_8020A720=D_8020A724=D_8020A728_func_800C3940=0;func_800C3988_func_800C3940(x,&D_8020A720);}









typedef struct { char pad[0x58]; int f58; char pad2[0x15C-0x5C]; int f15C; char pad3[8]; int f168; } S_func_800C3988;
extern int D_8012A084_func_800C3988;
extern int D_8020A72C_func_800C3988;
extern int D_8013FCF4_func_800C3988;
extern int D_8020C038_func_800C3988;
extern S_func_800C3988 D_8020FE80_func_800C3988;
extern unsigned short *D_8012D9C8_func_800C3988[];
extern int D_8020917C_func_800C3988;
extern int D_80208290_func_800C3988;
extern int D_8020A710_func_800C3988;
extern int D_8020A714_func_800C3988;
extern int D_8020A718_func_800C3988;
extern unsigned char D_8012DA4C_func_800C3988[][4];
extern void func_800AE8FC_func_800C3988(void);
extern void func_800ADA54_func_800C3988(void *);
extern void func_800C3C50_func_800C3988(int, int);
extern void func_800C443C_func_800C3988(int, int);
extern void func_800C4AA8_func_800C3988(int, int);
extern void func_800C4B54_func_800C3988(int, int, int);
extern int func_800C53BC_func_800C3988(int, int, int);
extern void func_800C4EBC_func_800C3988(int, int, int);
extern void func_80097880_func_800C3988(void);
void func_800C3988(int arg0) {
    int a3;
    int s0;
    int u1;
    unsigned short *v1;
    D_8012A084_func_800C3988 = 2;
    D_8020A72C_func_800C3988 = 0;
    func_800AE8FC_func_800C3988();
    func_800ADA54_func_800C3988(&D_80208290_func_800C3988);
    D_8013FCF4_func_800C3988 = 1;
    if (D_8020C038_func_800C3988 == 0) {
        a3 = D_8020FE80_func_800C3988.f15C;
        s0 = D_8020FE80_func_800C3988.f168;
    } else {
        a3 = D_8020FE80_func_800C3988.f168;
        s0 = D_8020FE80_func_800C3988.f15C;
    }
    a3 -= 9;
    s0 -= 9;
    v1 = D_8012D9C8_func_800C3988[a3] + s0 * 9;
    if (D_8020FE80_func_800C3988.f58 == 2 && D_8020917C_func_800C3988 == 0x50) {
        v1 += 4;
    }
    if (arg0 == 0) {
        D_8020A710_func_800C3988 = *v1++ + 0xC000;
        D_8020A714_func_800C3988 = *v1 + 0xC000;
        func_800C3C50_func_800C3988(a3, s0);
        func_800C443C_func_800C3988(a3, s0);
        if (D_8020C038_func_800C3988 == 0) {
            func_800C4AA8_func_800C3988(D_8020A710_func_800C3988, 0);
            if (D_8020A72C_func_800C3988 == 0) {
                func_800C4B54_func_800C3988(D_8012DA4C_func_800C3988[a3][0], D_8012DA4C_func_800C3988[a3][1], 1);
                if (D_8020A72C_func_800C3988 == 0) {
                    func_800C4AA8_func_800C3988(D_8020A714_func_800C3988, 1);
                    func_800C4B54_func_800C3988(D_8012DA4C_func_800C3988[s0][2], D_8012DA4C_func_800C3988[s0][3], 1);
                }
            }
        } else {
            func_800C4AA8_func_800C3988(D_8020A710_func_800C3988, 0);
            if (D_8020A72C_func_800C3988 == 0) {
                func_800C4B54_func_800C3988(D_8012DA4C_func_800C3988[a3][2], D_8012DA4C_func_800C3988[a3][3], 1);
                if (D_8020A72C_func_800C3988 == 0) {
                    func_800C4AA8_func_800C3988(D_8020A714_func_800C3988, 1);
                    func_800C4B54_func_800C3988(D_8012DA4C_func_800C3988[s0][0], D_8012DA4C_func_800C3988[s0][1], 1);
                }
            }
        }
    } else {
        if (func_800C53BC_func_800C3988(a3, s0, arg0 - 1) == 0) {
            func_800C4AA8_func_800C3988(v1[arg0 + 1] + 0xC000, 1);
        } else {
            func_800C4AA8_func_800C3988(D_8020A718_func_800C3988 + 0xC000, 1);
        }
        func_800C4EBC_func_800C3988(a3, s0, arg0);
    }
    D_8013FCF4_func_800C3988 = 0;
    func_80097880_func_800C3988();
    D_8012A084_func_800C3988 = 0;
}
