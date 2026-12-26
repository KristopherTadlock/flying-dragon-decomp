typedef unsigned char u8;
struct P { char pad[0x7C]; int f7C; int f80; char pad2[0xA3-0x84]; u8 fA3; char pad3[0x15C-0xA4]; u8 f15C; };
struct Q { char pad[0x54]; int f54; char pad2[0x74-0x58]; int f74; };
extern struct P *D_8020AD60[];
extern struct P *D_8020AD64[];
extern struct P *D_8020AD68[];
extern struct Q D_8020FE80;
int func_800EE5F4();
int func_800EEE94();
void func_800DE5E0();
void func_800DED20();
int func_800EEC44(void) {
    D_8020AD64[0]->f15C |= 0x40;
    if (func_800EE5F4() == 1) {
        D_8020AD64[0]->f15C &= 0xFFBF;
        func_800DE5E0();
        func_800DED20();
        return 1;
    }
    if (D_8020FE80.f54 == 0 && D_8020FE80.f74 != 0 && !(D_8020AD60[0]->fA3 & 0x40)) {
        if (func_800EEE94(D_8020AD68[0]->f7C) == 1) {
            D_8020AD64[0]->f15C &= 0xFFBF;
            func_800DE5E0();
            func_800DED20();
            return 1;
        }
        if (func_800EEE94(D_8020AD68[0]->f80) == 1) {
            D_8020AD64[0]->f15C &= 0xFFBF;
            func_800DE5E0();
            func_800DED20();
            return 1;
        }
    }
    D_8020AD64[0]->f15C &= 0xFFBF;
    return 0;
}
