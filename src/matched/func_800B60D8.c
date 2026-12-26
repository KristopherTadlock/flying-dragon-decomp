typedef struct { char pad0[0x26]; unsigned short unk26; unsigned short unk28; } S;
extern S D_8012AAE4;
extern int D_80208290;
void func_800AEA3C(int *, int, int, S *);
void func_800B60D8(int a) {
    int q;
    D_8012AAE4.unk26 = 0xFFF9;
    D_8012AAE4.unk28 = 0xB3;
    if (a < 0x3E7) {
        q = a / 10;
        D_8012AAE4.unk26 = 0xFFFA;
        if (q != 0) {
            D_8012AAE4.unk26 = q + 0xA9;
        }
        D_8012AAE4.unk28 = a % 10 + 0xA9;
    }
    func_800AEA3C(&D_80208290, 0xA, 0x18, &D_8012AAE4);
}
