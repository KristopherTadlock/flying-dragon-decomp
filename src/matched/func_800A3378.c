typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef struct S { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; u8 unkC; u8 unkD; u8 unkE; u8 unkF; } S;
extern int D_8016B438;
extern u16 *D_8016B434;
extern int D_8016B450;
extern S D_80122450;
void func_80098E8C(void);
void func_80098E70(int);
void func_800995AC(int, int);
void func_80099650(int);
void func_800A3F98(void);
void func_800A4044(int);
void func_800A5D14(void);
void func_800A3378(void) {
    int v;
    int a1;
    v = D_8016B438;
    a1 = 0;
    if (v & 0x100) {
        a1 = *D_8016B434++;
    }
    D_8016B450 = v >> 9;
    if (D_8016B450 == 0) {
        D_8016B450 = 2;
    }
    switch (v & 0xFF) {
    case 0:
        func_80098E8C();
        break;
    case 1:
        func_80098E70(1);
        break;
    case 2:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_800995AC(1, a1);
        break;
    case 3:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_80099650(a1);
        break;
    case 4:
        func_800A3F98();
        break;
    case 5:
        if (a1 == 0) {
            a1 = 0xC;
        }
        func_800A4044(a1);
        break;
    case 6:
        D_80122450.unk2 = 0x4000;
        D_80122450.unk4 = 0;
        D_80122450.unk6 = 0;
        D_80122450.unk8 = 0x140;
        D_80122450.unkA = 0xF0;
        D_80122450.unkC = D_80122450.unkD = D_80122450.unkE = 0;
        D_80122450.unkF = 0xB2;
        D_80122450.unk0 = 1;
        func_80098E70(1);
        break;
    case 7:
        func_800A5D14();
        func_80098E70(1);
        break;
    }
}
