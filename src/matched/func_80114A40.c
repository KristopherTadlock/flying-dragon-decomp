typedef unsigned char u8; typedef unsigned short u16;
extern u8 D_8020E921;
extern u8 D_8020FDB0[];
typedef struct { u16 f0; u8 f2; u8 f3; } O;
typedef struct { u8 b0; u8 b1; u8 b2; u8 b3; u8 b4; u8 b5; u8 b6; u8 b7; } E;
void func_80114A40(u8 *a0, O *a1) {
    u8 *p; E e; int i; u8 mask;
    mask = 0;
    p = D_8020FDB0;
    for (i = 0; i < D_8020E921; i++, p += 8, a1++) {
        e = *(E *)p;
        a1->f3 = (e.b2 & 0xC0) >> 4;
        if (a1->f3 == 0) {
            a1->f0 = (e.b5 << 8) | e.b4;
            a1->f2 = e.b6;
            mask |= 1 << i;
        }
    }
    *a0 = mask;
}
