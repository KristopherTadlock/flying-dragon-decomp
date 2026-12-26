struct S { char pad[4]; int unk4; };
struct T { char pad[0x30]; int unk30; };
extern volatile int D_801295A8;
extern struct T *D_801295A4;
int func_800AADE4(int arg0, struct S *arg1) {
    arg1->unk4 = arg0;
    D_801295A8 = 1;
    D_801295A4 = (struct T *)arg1;
    while (D_801295A8 != 0) {
    }
    return D_801295A4->unk30;
}
