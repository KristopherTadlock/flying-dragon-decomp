#include "common.h"


typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; u8 b5; u8 b6; u8 b7; } E_func_80105550;
typedef struct { unsigned short f0; u8 f2; u8 f3; } O_func_80105550;
extern u8 D_8020E921_func_80105550;
extern E_func_80105550 D_8020E8E0_func_80105550[];
void func_80105550(u8 *a0, O_func_80105550 *a1) {
    E_func_80105550 *p;
    E_func_80105550 e;
    int i;
    u8 mask;
    mask = 0;
    p = D_8020E8E0_func_80105550;
    for (i = 0; i < D_8020E921_func_80105550; i++, p++) {
        e = *p;
        a1->f3 = (e.b2 & 0xC0) >> 4;
        if (a1->f3 == 0) {
            a1->f0 = (e.b5 << 8) | e.b4;
            a1->f2 = e.b6;
            mask |= 1 << i;
        }
        a1++;
    }
    *a0 = mask;
}
