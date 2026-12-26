extern int D_8020AF64;
extern int D_8020B260;
extern int D_8020AEAC[];
struct S_func_800F4C64 { char pad[0x72]; short unk72; char pad2; char unk75; char pad3[0x6A]; int unkE0; char pad4[0x218]; };
extern struct S_func_800F4C64 D_8020AEA8[];
void func_800F4C64(void) {
    int i;
    D_8020AF64 = 0;
    for (i = 0, D_8020B260 = 0; i < 2; i++) {
        D_8020AEAC[i * 4 + 0x30] = 0;
        D_8020AEAC[i * 4 + 0xEF] = 0;
        D_8020AEAC[i * 4 + 0x31] = 0;
        D_8020AEAC[i * 4 + 0xF0] = 0;
        D_8020AEAC[i * 4 + 0x32] = 0;
        D_8020AEAC[i * 4 + 0xF1] = 0;
        D_8020AEAC[i * 4 + 0x2F] = 0;
        D_8020AEAC[i * 4 + 0xEE] = 0;
    }
    D_8020AEA8[0].unkE0 = 0;
    D_8020AEA8[1].unkE0 = 0;
    D_8020AEA8[0].unk72 = 0;
    D_8020AEA8[1].unk72 = 0;
    D_8020AEA8[0].unk75 = 0;
    D_8020AEA8[1].unk75 = 0;
}
