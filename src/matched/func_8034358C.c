typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
extern s32 D_8020C038;
struct A { u16 f; u8 pad[0x10]; };
struct B { u16 f0; u8 pad1[0xC]; u16 f1; u8 pad2[0xC]; u16 f2; u8 pad3[0xC]; u16 f3; u8 pad4[0xC]; };
struct Big { u8 pad[0x424E]; struct A a[2][100]; struct B b[2][25]; };
extern struct Big D_8020FE80;
s32 func_8034358C(void) {
    s32 count;
    s32 i;
    count = 0;
    for (i = 0; i < 100; i++) {
        if (D_8020FE80.a[D_8020C038][i].f == 0x92) {
            count++;
        }
    }
    i = 0;
    while (1) {
        if (D_8020FE80.b[D_8020C038][i].f0 == 0x92) count++;
        if (D_8020FE80.b[D_8020C038][i].f1 == 0x92) count++;
        if (D_8020FE80.b[D_8020C038][i].f2 == 0x92) count++;
        if (D_8020FE80.b[D_8020C038][i].f3 == 0x92) count++;
        i++;
        if (i >= 25) {
            break;
        }
    }
    return count;
}
