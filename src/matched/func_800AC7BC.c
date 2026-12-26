typedef struct {
    char pad0[0x54];
    int unk54;
    char pad58[0x104];
    int unk15C;
    char pad160[8];
    int unk168;
} S;
void func_800AC30C(int, unsigned char);
extern S D_8020FE80;
extern int D_8020C288;
void func_800AC7BC(void) {
    if (D_8020FE80.unk54 == 0) {
        if (D_8020C288 != 0) {
            if (D_8020FE80.unk15C == 0x14) {
                func_800AC30C(2, 0x1C);
                func_800AC30C(3, 0x1C);
            } else {
                func_800AC30C(2, D_8020FE80.unk15C + 0x14);
                func_800AC30C(3, D_8020FE80.unk15C + 0x14);
            }
        } else {
            if (D_8020FE80.unk168 == 0x14) {
                func_800AC30C(2, 0x1C);
                func_800AC30C(3, 0x1C);
            } else {
                func_800AC30C(2, D_8020FE80.unk168 + 0x14);
                func_800AC30C(3, D_8020FE80.unk168 + 0x14);
            }
        }
    } else if (D_8020C288 == 0) {
        func_800AC30C(2, ((unsigned char *)&D_8020FE80)[0x15F]);
        func_800AC30C(3, ((unsigned char *)&D_8020FE80)[0x15F]);
    } else {
        func_800AC30C(2, ((unsigned char *)&D_8020FE80)[0x16B]);
        func_800AC30C(3, ((unsigned char *)&D_8020FE80)[0x16B]);
    }
}
