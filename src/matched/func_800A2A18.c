/* Converted wave180 w1 tranche 10: local struct/extern views replaced
   by shared headers; unanchored/named fields via canonical unkXX or
   byte-offset exception views. Local prototypes kept. */
#include "types.h"
#include "structs.h"
#include "globals.h"

void func_80098E8C(void);
void func_800A1870(void);
void func_800A1CF4(Struct_8020FE80 *);
void func_800A4F5C(void);
void func_800A5D14(void);
void func_80098E70(int);
void func_800A2A18(void) {
    int local;
    local = D_8012312C;
    func_80098E8C();
    if (D_8016B44C == 1) {
        func_800A1870();
    } else {
        switch (D_8016B448) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
            (D_8020FE80.unk174) = D_8016B438;
            func_800A1CF4(&D_8020FE80);
            func_800A1870();
            if (D_80129064[D_8016B444] != 0 && D_8016B448 == 0) {
                func_800A4F5C();
            }
            break;
        case 4:
            func_800A5D14();
            break;
        }
    }
    (D_8013FA28.unk20) = 0.8f;
    (D_8013FA28.unk1C) = (D_8013FA28.unk20);
    (D_8013FA28.unk18) = (D_8013FA28.unk1C);
    (*((f32*)&D_8013F86C)) = 33.0f;
    D_8013F870 = 20.0f;
    D_8013F874 = 2000.0f;
    D_8012A084 = 2;
    func_80098E70(local);
}
