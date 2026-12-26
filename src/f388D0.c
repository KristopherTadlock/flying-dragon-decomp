#include "common.h"

 
struct Entry_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;};
struct Entry2_func_800CDCD0{u16 unk0;u16 unk2;u8 unk4;u8 unk5;u8 unk6;u8 unk7;};
extern struct Entry_func_800CDCD0 *D_8012E908_func_800CDCD0[]; extern struct Entry2_func_800CDCD0 D_8012E720_func_800CDCD0[];
void func_800CDCD0(u16 *arg0){struct Entry_func_800CDCD0 *e;struct Entry2_func_800CDCD0 *t;u8 x;
e = &D_8012E908_func_800CDCD0[arg0[0]][arg0[1]];
x = e->unk4;
if (x != 0x63) {
arg0[0] = e->unk0;
t = &D_8012E720_func_800CDCD0[x];
arg0[1] = e->unk2;
arg0[2] = t->unk4;
arg0[3] = t->unk5;
arg0[4] = t->unk0;
arg0[5] = t->unk2;
arg0[6] = t->unk6;
arg0[7] = t->unk7 | 0xFF00;
return;
}
arg0[0] = 0x8000;
}

typedef struct { int x[11]; } S_func_800CDD70;
extern S_func_800CDD70 D_8012E920_func_800CDD70[];
int func_800CDD70(int a, int b) {
    return (b >= 0 && b < 0x2C) ? D_8012E920_func_800CDD70[b].x[a] : 0xB;
}
