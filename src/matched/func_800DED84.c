typedef struct { char pad[0x2BC]; unsigned char f[10]; } S;
extern S *D_8020AD60;
void func_800DED84(void) {
    int x;
    D_8020AD60->f[9] = 0xFF;
    x = D_8020AD60->f[9];
    D_8020AD60->f[8] = x;
    D_8020AD60->f[7] = x;
    D_8020AD60->f[6] = x;
    D_8020AD60->f[5] = x;
    D_8020AD60->f[4] = x;
    D_8020AD60->f[3] = x;
    D_8020AD60->f[2] = x;
    D_8020AD60->f[1] = x;
    D_8020AD60->f[0] = x;
}
