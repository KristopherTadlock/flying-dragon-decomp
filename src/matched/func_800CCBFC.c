typedef unsigned char u8;
typedef struct { char pad0[0x15C]; int unk15C; int unk160; int unk164; int unk168; int unk16C; int unk170; } S;
extern int D_8020C288;
extern S D_8020FE80;
extern u8 D_8012E6FC[];
extern char D_80208290;
extern int D_802082BC;
extern int D_802082A4;
void func_800AC92C(void);
void func_80098E8C(void);
void func_80098A80(int, int);
void func_800AB910(int);
void func_80096450(int);
void func_800AB9B4(void);
void func_800A2180(int, int, int, int);
void func_80098E70(int);
void func_800AE8FC(void);
void func_800ADA54(char *);
void func_800CCD38(void);
int func_800CCDAC(void);
void func_800CCBFC(void) {
    int v;
    int pad2[3];
    int x;
    int a;
    int b;
    func_800AC92C();
    if (D_8020C288 == 0) {
        a = D_8020FE80.unk15C - 9;
        b = D_8020FE80.unk160;
        x = D_8020FE80.unk164;
    } else {
        a = D_8020FE80.unk168 - 9;
        b = D_8020FE80.unk16C;
        x = D_8020FE80.unk170;
    }
    v = D_8012E6FC[a];
    v = v + b * 100;
    func_80098E8C();
    func_80098A80(0, 0);
    func_800AB910(0x32);
    func_80096450(1);
    func_800AB9B4();
    func_800A2180(v, 6, (x & 7) * 4, 0);
    func_800AB910(0x36);
    func_80096450(1);
    func_800AB9B4();
    func_80098E70(1);
    func_800AE8FC();
    func_800ADA54(&D_80208290);
    D_802082A4 = D_802082BC = 1;
    func_800CCD38();
    do {
        func_80096450(0);
    } while (func_800CCDAC() == 0);
}
