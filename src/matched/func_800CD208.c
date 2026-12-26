
typedef struct { char pad[0x54]; int f54; int f58; char pad2[8]; int f64; } A;
typedef struct { char pad[0xE6]; unsigned char fE6; unsigned char fE7; char pad2[0x18]; } B;
extern A D_8020FE80;
extern int D_8012249C;
extern B D_80215BC0[];
void func_800CD208(int a0, int a1, int a2) {
    B *p;
    if (D_8020FE80.f54 == 0 && D_8020FE80.f64 < 2 && D_8020FE80.f58 == 2 && D_8012249C == 0) {
        p = &D_80215BC0[a0];
        if (p->fE6 < a1) {
            p->fE6 = (unsigned int)a1 > 255 ? 255 : a1;
        }
        if (p->fE7 < a2) {
            p->fE7 = (unsigned int)a2 > 255 ? 255 : a2;
        }
    }
}
