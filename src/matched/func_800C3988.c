/* Converted wave172 w1 tranche 2: local typedefs/externs replaced by
   shared headers; local prototypes kept (prototypes.h not adopted). */
#include "types.h"
#include "structs.h"
#include "globals.h"

extern void func_800AE8FC(void);
extern void func_800ADA54(void *);
extern void func_800C3C50(int, int);
extern void func_800C443C(int, int);
extern void func_800C4AA8(int, int);
extern void func_800C4B54(int, int, int);
extern int func_800C53BC(int, int, int);
extern void func_800C4EBC(int, int, int);
extern void func_80097880(void);
void func_800C3988(int arg0) {
    int a3;
    int s0;
    int u1;
    unsigned short *v1;
    D_8012A084 = 2;
    D_8020A72C = 0;
    func_800AE8FC();
    func_800ADA54(&D_80208290);
    D_8013FCF4 = 1;
    if (D_8020C038 == 0) {
        a3 = D_8020FE80.unk15C;
        s0 = D_8020FE80.unk168;
    } else {
        a3 = D_8020FE80.unk168;
        s0 = D_8020FE80.unk15C;
    }
    a3 -= 9;
    s0 -= 9;
    v1 = D_8012D9C8[a3] + s0 * 9;
    if (D_8020FE80.unk58 == 2 && D_8020917C == 0x50) {
        v1 += 4;
    }
    if (arg0 == 0) {
        D_8020A710 = *v1++ + 0xC000;
        D_8020A714 = *v1 + 0xC000;
        func_800C3C50(a3, s0);
        func_800C443C(a3, s0);
        if (D_8020C038 == 0) {
            func_800C4AA8(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54(D_8012DA4C[a3][0], D_8012DA4C[a3][1], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8(D_8020A714, 1);
                    func_800C4B54(D_8012DA4C[s0][2], D_8012DA4C[s0][3], 1);
                }
            }
        } else {
            func_800C4AA8(D_8020A710, 0);
            if (D_8020A72C == 0) {
                func_800C4B54(D_8012DA4C[a3][2], D_8012DA4C[a3][3], 1);
                if (D_8020A72C == 0) {
                    func_800C4AA8(D_8020A714, 1);
                    func_800C4B54(D_8012DA4C[s0][0], D_8012DA4C[s0][1], 1);
                }
            }
        }
    } else {
        if (func_800C53BC(a3, s0, arg0 - 1) == 0) {
            func_800C4AA8(v1[arg0 + 1] + 0xC000, 1);
        } else {
            func_800C4AA8(D_8020A718 + 0xC000, 1);
        }
        func_800C4EBC(a3, s0, arg0);
    }
    D_8013FCF4 = 0;
    func_80097880();
    D_8012A084 = 0;
}
