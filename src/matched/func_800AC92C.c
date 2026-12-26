typedef struct {
    char pad0[0x54];
    int unk54;
    char pad58[0x15C - 0x58];
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
    int unk170;
} S;
extern S D_8020FE80;
extern int D_8020C288;
void func_800AC30C(int, unsigned char);
void func_800AC92C(void) {
    if (D_8020FE80.unk54 == 0) {
        if (D_8020C288 == 0) {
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
    } else {
        if (D_8020C288 == 0) {
            func_800AC30C(2, D_8020FE80.unk15C);
            func_800AC30C(3, D_8020FE80.unk15C);
        } else {
            func_800AC30C(2, D_8020FE80.unk168);
            func_800AC30C(3, D_8020FE80.unk168);
        }
    }
}
void func_800AC92C_stub(void) {}
