#include "common.h"


typedef struct{u8 f0;u8 f1;u8 f2;u8 f3;u8 f4;u8 f5;u8 f6;u8 f7;}Src_func_80114970;
extern u8 D_8020E920_func_80114970; extern u8 D_8020E921_func_80114970; extern Src_func_80114970 D_8020FDB0_func_80114970[]; extern int D_8020FDEC_func_80114970;
void func_80114970(u8 a) {
    Src_func_80114970 *ptr; Src_func_80114970 temp; int i;
    ptr=D_8020FDB0_func_80114970;
     D_8020E920_func_80114970=a;
     D_8020FDEC_func_80114970=1;
    
    temp.f0 = 0xFF;
    temp.f1 = 1;
    temp.f2 = 3;
    temp.f3 = a;
    temp.f4 = 0xFF;
    temp.f5 = 0xFF;
    temp.f6 = 0xFF;
    temp.f7 = 0xFF;
    for (i = 0; i < D_8020E921_func_80114970; i++)
        *ptr++ = temp;
    ptr->f0 = 0xFE;
}
