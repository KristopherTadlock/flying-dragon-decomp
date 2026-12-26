typedef unsigned short u16; typedef unsigned char u8;
struct Entry{u16 unk0;u16 unk2;u8 unk4;u8 unk5;};
struct Entry2{u16 unk0;u16 unk2;u8 unk4;u8 unk5;u8 unk6;u8 unk7;};
extern struct Entry *D_8012E908[]; extern struct Entry2 D_8012E720[];
void func_800CDCD0(u16 *arg0){struct Entry *e;struct Entry2 *t;u8 x;
e = &D_8012E908[arg0[0]][arg0[1]];
x = e->unk4;
if (x != 0x63) {
arg0[0] = e->unk0;
t = &D_8012E720[x];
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
