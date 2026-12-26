
typedef struct { char pad[0xA2]; unsigned short xA2; unsigned short xA4; char pad2[2]; unsigned char xA8; unsigned char a[9]; unsigned char b[9]; } Dst;
typedef struct { char pad[0x114]; unsigned char a[1][9]; char pad2[9]; unsigned char b[1][9]; } G;
extern G D_8020FE80;
void func_800F9840(Dst *arg0, int arg1) {
    int i;
    arg0->xA2 = 0; arg0->xA4 = 0; arg0->xA8 = 0;
    for (i = 0; i < 9; i++) {
        arg0->a[i] = D_8020FE80.a[arg1][i];
        arg0->b[i] = D_8020FE80.b[arg1][i];
    }
}
