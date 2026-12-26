extern int *D_80209204;
extern int D_8020C038;
struct A { unsigned char b[6]; };
struct B { unsigned short s[9]; };
struct S { char pad[0x3F58]; struct A a[2][11]; char pad2[0x272]; struct B b[2][100]; };
extern struct S D_8020FE80;
void func_800BED18(int arg0) {
    int x;
    x = D_8020FE80.a[D_8020C038][*D_80209204].b[0];
    if (x != 0xFF) {
        D_8020FE80.b[D_8020C038][x].s[0] = 0xFF;
        D_8020FE80.a[D_8020C038][*D_80209204].b[0] = 0xFF;
    }
    x = D_8020FE80.a[D_8020C038][*D_80209204].b[1];
    if (x != 0xFF) {
        D_8020FE80.b[D_8020C038][x].s[0] = 0xFF;
        D_8020FE80.a[D_8020C038][*D_80209204].b[1] = 0xFF;
    }
    x = D_8020FE80.a[D_8020C038][*D_80209204].b[2];
    if (x != 0xFF) {
        D_8020FE80.b[D_8020C038][x].s[0] = 0xFF;
        D_8020FE80.a[D_8020C038][*D_80209204].b[2] = 0xFF;
    }
    x = D_8020FE80.a[D_8020C038][*D_80209204].b[3];
    if (x != 0xFF) {
        D_8020FE80.b[D_8020C038][x].s[0] = 0xFF;
        D_8020FE80.a[D_8020C038][*D_80209204].b[3] = 0xFF;
    }
}
