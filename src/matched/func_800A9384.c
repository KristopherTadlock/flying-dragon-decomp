void func_800A1CF4(void *);
struct T {
    int unk0;
    int unk4;
    char pad[0x2D4];
    int unk2DC;
};
extern struct T *D_801224C0;
extern int D_8020C05C;
extern int D_8020C038;
extern char D_8020FE80[];
void func_800A9384(void) {
    int a1;
    int a2;
    int t;
    unsigned int v;
    a1 = D_801224C0->unk4;
    a2 = D_801224C0->unk2DC;
    if (*(int *)(D_8020FE80 + 0x58) == 2) {
        t = D_8020C05C / 60;
        if (D_8020C038 == 0) {
            v = *(unsigned int *)(D_8020FE80 + a1 * 0x5C + 0x1D4);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80 + a1 * 0x5C + 0x1D4) = v;
        } else {
            v = *(unsigned int *)(D_8020FE80 + a2 * 0x5C + 0x960);
            v += t;
            if (v >= 0x57E40) {
                v = 0x57E3F;
            }
            *(unsigned int *)(D_8020FE80 + a2 * 0x5C + 0x960) = v;
        }
    }
    func_800A1CF4(D_8020FE80);
}
