typedef unsigned char u8;
typedef struct {
    char pad0[0x1A4];
    u8 unk1A4;
    u8 unk1A5;
    char pad1[0x3FC - 0x1A6];
    int unk3FC;
    char pad2[0x45C - 0x400];
} Entry;
extern Entry D_8020B780[];
extern u8 D_8020C268;
extern u8 D_8020C269;
extern int D_8012FCC0[];
void func_800DA21C(int arg0) {
    int var;
    Entry *p;
    int a;
    p = &D_8020B780[arg0];
    if (arg0 == 0) {
        var = D_8020C268;
    } else {
        var = D_8020C269;
    }
    p->unk3FC = var;
    p->unk1A5 = D_8012FCC0[var];
    a = p->unk1A5;
    if (a < p->unk1A4) {
        p->unk1A4 = a;
    }
}
