typedef unsigned char u8;
typedef struct{u8 f0;u8 f1;u8 f2;u8 f3;u8 f4;u8 f5;u8 f6;u8 f7;}Src;
extern u8 D_8020E920; extern u8 D_8020E921; extern Src D_8020FDB0[]; extern int D_8020FDEC;
void func_80114970(u8 a) {
    Src *ptr; Src temp; int i;
    ptr=D_8020FDB0;
     D_8020E920=a;
     D_8020FDEC=1;
    
    temp.f0 = 0xFF;
    temp.f1 = 1;
    temp.f2 = 3;
    temp.f3 = a;
    temp.f4 = 0xFF;
    temp.f5 = 0xFF;
    temp.f6 = 0xFF;
    temp.f7 = 0xFF;
    for (i = 0; i < D_8020E921; i++)
        *ptr++ = temp;
    ptr->f0 = 0xFE;
}
