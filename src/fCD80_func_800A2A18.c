#include "common.h"

struct S_func_800A2A18 { char pad[0x174]; int f174; };
struct T_func_800A2A18 { char pad[0x18]; float f18; float f1C; float f20; };
extern int D_8012312C_func_800A2A18;
extern int D_8016B438_func_800A2A18;
extern int D_8016B444_func_800A2A18;
extern int D_8016B448_func_800A2A18;
extern int D_8016B44C_func_800A2A18;
extern unsigned char D_80129064_func_800A2A18[];
extern struct S_func_800A2A18 D_8020FE80_func_800A2A18;
extern struct T_func_800A2A18 D_8013FA28_func_800A2A18;
extern float D_8013F86C_func_800A2A18;
extern float D_8013F870_func_800A2A18;
extern float D_8013F874_func_800A2A18;
extern int D_8012A084_func_800A2A18;
void func_80098E8C_func_800A2A18(void);
void func_800A1870_func_800A2A18(void);
void func_800A1CF4_func_800A2A18(struct S_func_800A2A18 *);
void func_800A4F5C_func_800A2A18(void);
void func_800A5D14_func_800A2A18(void);
void func_80098E70_func_800A2A18(int);
void func_800A2A18(void) {
    int local;
    local = D_8012312C_func_800A2A18;
    func_80098E8C_func_800A2A18();
    if (D_8016B44C_func_800A2A18 == 1) {
        func_800A1870_func_800A2A18();
    } else {
        switch (D_8016B448_func_800A2A18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
            D_8020FE80_func_800A2A18.f174 = D_8016B438_func_800A2A18;
            func_800A1CF4_func_800A2A18(&D_8020FE80_func_800A2A18);
            func_800A1870_func_800A2A18();
            if (D_80129064_func_800A2A18[D_8016B444_func_800A2A18] != 0 && D_8016B448_func_800A2A18 == 0) {
                func_800A4F5C_func_800A2A18();
            }
            break;
        case 4:
            func_800A5D14_func_800A2A18();
            break;
        }
    }
    D_8013FA28_func_800A2A18.f20 = 0.8f;
    D_8013FA28_func_800A2A18.f1C = D_8013FA28_func_800A2A18.f20;
    D_8013FA28_func_800A2A18.f18 = D_8013FA28_func_800A2A18.f1C;
    D_8013F86C_func_800A2A18 = 33.0f;
    D_8013F870_func_800A2A18 = 20.0f;
    D_8013F874_func_800A2A18 = 2000.0f;
    D_8012A084_func_800A2A18 = 2;
    func_80098E70_func_800A2A18(local);
}
