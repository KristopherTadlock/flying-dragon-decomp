typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef struct {
    char pad0[0x44];
    u8 unk44;
    u8 unk45;
    u8 unk46;
    u8 unk47;
    char pad48[0x160];
    u8 unk1A8;
    u8 unk1A9;
    u8 unk1AA;
    u8 unk1AB;
    char pad1AC[0x24];
    u32 unk1D0;
} S;
extern u32 D_8013F974;
extern S *D_8020AD60;
extern s32 D_8020AE9C;
extern s32 D_8020C050;
void func_800CE428(S **);
void func_800CE4EC(void);
s16 func_800CE32C(void) {
    if (D_8020C050 != 0) {
        *(s16 *)&D_8020AD60->unk1A8 = 0;
        *(s16 *)&D_8020AD60->unk1AA = 0;
    } else {
        D_8020AD60->unk1A8 = D_8020AD60->unk45;
        D_8020AD60->unk1A9 = D_8020AD60->unk44;
        D_8020AD60->unk1AA = D_8020AD60->unk47;
        D_8020AD60->unk1AB = D_8020AD60->unk46;
        if (D_8020AE9C != 0) {
            D_8020AD60->unk1D0 = D_8013F974 >> 0x10;
        } else {
            D_8020AD60->unk1D0 = D_8013F974;
        }
        func_800CE428(&D_8020AD60);
        func_800CE4EC();
    }
    D_8020AD60->unk44 = D_8020AD60->unk1A9;
    D_8020AD60->unk45 = D_8020AD60->unk1A8;
    D_8020AD60->unk46 = D_8020AD60->unk1AB;
    D_8020AD60->unk47 = D_8020AD60->unk1AA;
    return *(s16 *)&D_8020AD60->unk46;
}
