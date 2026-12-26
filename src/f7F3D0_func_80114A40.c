#include "common.h"

 
extern u8 D_8020E921_func_80114A40;
extern u8 D_8020FDB0_func_80114A40[];
typedef struct { u16 f0; u8 f2; u8 f3; } O_func_80114A40;
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; u8 b5; u8 b6; u8 b7; } E_func_80114A40;
void func_80114A40(u8 *a0, O_func_80114A40 *a1) {
    u8 *p; E_func_80114A40 e; int i; u8 mask;
    mask = 0;
    p = D_8020FDB0_func_80114A40;
    for (i = 0; i < D_8020E921_func_80114A40; i++, p += 8, a1++) {
        e = *(E_func_80114A40 *)p;
        a1->f3 = (e.b2 & 0xC0) >> 4;
        if (a1->f3 == 0) {
            a1->f0 = (e.b5 << 8) | e.b4;
            a1->f2 = e.b6;
            mask |= 1 << i;
        }
    }
    *a0 = mask;
}
