#include "common.h"


struct S_func_8009B170 { s32 unk0; s32 unk4; };
extern struct S_func_8009B170 D_80123120_func_8009B170;
extern s32 D_80122420_func_8009B170;
extern s32 D_80122424_func_8009B170;
extern s32 D_80122428_func_8009B170;
extern s32 D_80122434_func_8009B170;
extern s32 D_80122438_func_8009B170;
extern s32 D_80140C00_func_8009B170;
extern s32 osTvType;
extern char D_80140580_func_8009B170;
extern char D_80181D90_func_8009B170;
extern char D_80181D98_func_8009B170;
void func_80103990_func_8009B170(char *, char *, s32);
void func_800AAE30_func_8009B170(void);
void func_800AB7E0_func_8009B170(s32);
void func_800ABAA4_func_8009B170(void);
void func_8009B390_func_8009B170(char *, s32, s32);
void func_800AB78C_func_8009B170(char *);
void func_8009BCD0_func_8009B170(void);
void func_8009C120_func_8009B170(char *);
void func_80103A20_func_8009B170(s32);
void func_800AA280_func_8009B170(void);
void func_800AABF0_func_8009B170(char *);
void func_800A10B0_func_8009B170(char *);
void func_8009B170(s32 arg0) {
    func_80103990_func_8009B170(&D_80181D98_func_8009B170, &D_80181D90_func_8009B170, 1);
    func_800AAE30_func_8009B170();
    func_800AB7E0_func_8009B170(0);
    func_800ABAA4_func_8009B170();
    D_80123120_func_8009B170.unk0 = 0x803B5000;
    D_80123120_func_8009B170.unk4 = 0x803DA800;
    D_80122420_func_8009B170 = D_80122434_func_8009B170 = 0x140;
    D_80122424_func_8009B170 = D_80122438_func_8009B170 = 0xF0;
    D_80122428_func_8009B170 = 0;
    if (osTvType == 1) {
        func_8009B390_func_8009B170(&D_80140580_func_8009B170, 2, 2);
    } else {
        func_8009B390_func_8009B170(&D_80140580_func_8009B170, 0x1E, 2);
    }
    func_800AB78C_func_8009B170(&D_80140580_func_8009B170);
    func_8009BCD0_func_8009B170();
    func_8009C120_func_8009B170(&D_80140580_func_8009B170);
    func_80103A20_func_8009B170(0x4A);
    func_800AA280_func_8009B170();
    func_800AABF0_func_8009B170(&D_80140580_func_8009B170);
    D_80140C00_func_8009B170 = 0;
    func_800A10B0_func_8009B170(&D_80140580_func_8009B170);
}

typedef struct { int unk0; int unk4; int unk8; int unkC; int unk10; int unk14; int unk18; int unk1C; int unk20; int (*unk24)(int); } S_func_8009B2A4;
extern S_func_8009B2A4 D_80122990_func_8009B2A4[];
extern char D_80181DB0_func_8009B2A4[];
extern char D_80181D98_func_8009B2A4[];
void func_80103BE0_func_8009B2A4(int, int);
void func_80102260_func_8009B2A4(int, int);
void func_80102310_func_8009B2A4(char *, int, int, int, int, int, char *);
void func_80103C60_func_8009B2A4(int, int);
void func_80102070_func_8009B2A4(char *, int, int);
int func_8009B2A4(int arg0, int arg1) {
    S_func_8009B2A4 *s;
    s = &D_80122990_func_8009B2A4[arg0];
    if (s->unk0 != 0) {
    func_80103BE0_func_8009B2A4(s->unk4, s->unk8 - s->unk4);
    func_80102260_func_8009B2A4(s->unkC, s->unk10 - s->unkC);
    func_80102310_func_8009B2A4(D_80181DB0_func_8009B2A4, 0, 0, s->unk1C, s->unk0, s->unk20 - s->unk1C, D_80181D98_func_8009B2A4);
    if (s->unk14 != 0) {
        func_80103C60_func_8009B2A4(s->unk14, s->unk18 - s->unk14);
    }
    func_80102070_func_8009B2A4(D_80181D98_func_8009B2A4, 0, 1);
        return s->unk24(arg1);
    }
    return 0;
}
