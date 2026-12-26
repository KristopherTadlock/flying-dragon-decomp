typedef struct {
    char pad0[0x70];
    unsigned char unk70;
    unsigned char unk71;
    char pad72[0x9E - 0x72];
    short unk9E;
    char padA0[0x188 - 0xA0];
    union {
        int unk188;
        struct {
            short pad188;
            short unk18A;
        } s;
    } u;
    char pad18C[0x1C0 - 0x18C];
    int unk1C0;
} S;
extern S *D_8020AD60;
int func_800CE6C8(void);
void func_800CE828(void);
void func_800CE650(void) {
    short v;
    v = func_800CE6C8();
    D_8020AD60->unk1C0 = v & 0xFF;
    if ((D_8020AD60->unk1C0 & 0x80) == 0) {
        func_800CE828();
    } else {
        D_8020AD60->u.unk188 = 0;
        v = D_8020AD60->u.s.unk18A;
        D_8020AD60->unk9E = v;
        D_8020AD60->unk71 = v;
        D_8020AD60->unk70 = v;
    }
}
