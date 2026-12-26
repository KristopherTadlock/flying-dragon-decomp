struct S { char pad[0xE4]; int fE4; int fE8; int fEC; char pad2[0x2FC-0xF0]; };
extern struct S D_8020AEA8[];
extern int D_8020C05C;
void func_800F8908(void) {
    int i;
    for (i = 0; i < 2; i++) {
        if (++D_8020AEA8[i].fEC >= 0x1E) {
            D_8020AEA8[i].fEC = 0;
            D_8020AEA8[i].fE8++;
            if (D_8020C05C == 0x3C || D_8020C05C == 0x64) {
                if (++D_8020AEA8[i].fE4 >= 8) D_8020AEA8[i].fE4 = 7;
            }
        }
    }
}
