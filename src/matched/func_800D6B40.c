typedef struct {
    char pad0[6];
    unsigned char unk6;
    char pad7[0x84 - 7];
    short unk84;
    char pad86[0x2FC - 0x86];
} A;
typedef struct {
    char pad0[0x16C];
    int unk16C;
    char pad170[0x2D8 - 0x170];
} B;
extern int D_8020AE9C;
extern A D_8020AEA8[];
extern B *D_801224C0;
void func_800FDF08(int);
void func_800DC480(void);
void func_800D6B40(int arg0) {
    int value;
    A *a;
    a = &D_8020AEA8[D_8020AE9C ^ arg0];
    value = (int)(a->unk84 * 1.55 + 100.0);
    if (value >= 0x101) {
        value = 0x100;
    }
    func_800FDF08(value);
    if ((a->unk6 & 1) == 0) {
        if ((unsigned int)(D_801224C0 + arg0)->unk16C < 0x64) {
            func_800DC480();
            func_800FDF08((int)(value * 0.8));
            func_800DC480();
        }
    }
}
