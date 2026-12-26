typedef short s16;
typedef int s32;
struct P { char pad[4]; s16 unk4; char pad2[0x45C-6]; };
extern s32 D_8012249C;
extern s32 D_8020FF74;
extern s32 D_801302B4[];
extern s32 D_8020C05C;
extern s32 D_8020C050;
extern s32 D_8020C054;
extern struct P D_8020B780[];
extern s32 D_8020C070;
s32 func_800F8840(void);
void func_800F4CD0(void);
s32 func_800F41B4(void) {
    s32 v;
    s32 w;
    if (D_8012249C != 0) {
        return 0;
    }
    v = func_800F8840() ? 0 : D_8020FF74;
    if (v != 0) {
        w = D_801302B4[v];
        if (w < D_8020C05C + 0x3C) {
            if (!(D_8020C050 & 0x80)) {
                D_8020C050 |= 0x80;
                D_8020C054 = 0xC8;
            }
        }
        if (w < D_8020C05C) {
            func_800F4CD0();
            if ((D_8020B780[0].unk4 == 0 || D_8020B780[0].unk4 == 0x106) &&
                (D_8020B780[1].unk4 == 0 || D_8020B780[1].unk4 == 0x106)) {
                D_8020C070 = 3;
            }
        }
    }
    return D_8020C070;
}
