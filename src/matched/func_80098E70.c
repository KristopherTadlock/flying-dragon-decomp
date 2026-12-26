typedef unsigned char u8;
extern u8 D_80123138;
extern int D_8012312C;
int func_80098E70(int a) {
    int old;
    D_80123138 = 0;
    old = D_8012312C;
    D_8012312C = a;
    return old;
}
