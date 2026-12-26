typedef int s32;
struct S { s32 unk0; s32 unk4; };
extern struct S D_80123120;
extern s32 D_80122420;
extern s32 D_80122424;
extern s32 D_80122428;
extern s32 D_80122434;
extern s32 D_80122438;
extern s32 D_80140C00;
extern s32 osTvType;
extern char D_80140580;
extern char D_80181D90;
extern char D_80181D98;
void func_80103990(char *, char *, s32);
void func_800AAE30(void);
void func_800AB7E0(s32);
void func_800ABAA4(void);
void func_8009B390(char *, s32, s32);
void func_800AB78C(char *);
void func_8009BCD0(void);
void func_8009C120(char *);
void func_80103A20(s32);
void func_800AA280(void);
void func_800AABF0(char *);
void func_800A10B0(char *);
void func_8009B170(s32 arg0) {
    func_80103990(&D_80181D98, &D_80181D90, 1);
    func_800AAE30();
    func_800AB7E0(0);
    func_800ABAA4();
    D_80123120.unk0 = 0x803B5000;
    D_80123120.unk4 = 0x803DA800;
    D_80122420 = D_80122434 = 0x140;
    D_80122424 = D_80122438 = 0xF0;
    D_80122428 = 0;
    if (osTvType == 1) {
        func_8009B390(&D_80140580, 2, 2);
    } else {
        func_8009B390(&D_80140580, 0x1E, 2);
    }
    func_800AB78C(&D_80140580);
    func_8009BCD0();
    func_8009C120(&D_80140580);
    func_80103A20(0x4A);
    func_800AA280();
    func_800AABF0(&D_80140580);
    D_80140C00 = 0;
    func_800A10B0(&D_80140580);
}
