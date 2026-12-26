extern int D_8020AD5C[];
extern int D_8020AD60[];
extern int D_8020AD64[];
extern int D_8020AD68[];
extern int D_8020AD6C[];
extern int D_8020AD70[];
extern int D_8020AD74[];
extern int D_8020AD78[];
extern int D_8020AE9C[];
extern int D_8020AEA0[];
void func_800DC480(void) {
    int t;
    t = D_8020AD5C[0];
    D_8020AD5C[0] = D_8020AD6C[0];
    D_8020AD6C[0] = t;
    t = D_8020AD60[0];
    D_8020AD60[0] = D_8020AD70[0];
    D_8020AD70[0] = t;
    t = D_8020AD64[0];
    D_8020AD64[0] = D_8020AD74[0];
    D_8020AD74[0] = t;
    t = D_8020AD68[0];
    D_8020AD68[0] = D_8020AD78[0];
    D_8020AD78[0] = t;
    t = D_8020AE9C[0];
    D_8020AE9C[0] = D_8020AEA0[0];
    D_8020AEA0[0] = t;
}
