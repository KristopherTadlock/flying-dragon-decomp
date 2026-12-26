#include "common.h"

#pragma GLOBAL_ASM("asm/nonmatchings/f5D70/func_8009B170.s")

typedef struct { int unk0; int unk4; int unk8; int unkC; int unk10; int unk14; int unk18; int unk1C; int unk20; int (*unk24)(int); } S_func_8009B2A4;
extern S_func_8009B2A4 D_80122990[];
extern char D_80181DB0[];
extern char D_80181D98[];
void func_80103BE0_func_8009B2A4(int, int);
void func_80102260_func_8009B2A4(int, int);
void func_80102310_func_8009B2A4(char *, int, int, int, int, int, char *);
void func_80103C60_func_8009B2A4(int, int);
void func_80102070_func_8009B2A4(char *, int, int);
int func_8009B2A4(int arg0, int arg1) {
    S_func_8009B2A4 *s;
    s = &D_80122990[arg0];
    if (s->unk0 != 0) {
    func_80103BE0_func_8009B2A4(s->unk4, s->unk8 - s->unk4);
    func_80102260_func_8009B2A4(s->unkC, s->unk10 - s->unkC);
    func_80102310_func_8009B2A4(D_80181DB0, 0, 0, s->unk1C, s->unk0, s->unk20 - s->unk1C, D_80181D98);
    if (s->unk14 != 0) {
        func_80103C60_func_8009B2A4(s->unk14, s->unk18 - s->unk14);
    }
    func_80102070_func_8009B2A4(D_80181D98, 0, 1);
        return s->unk24(arg1);
    }
    return 0;
}
