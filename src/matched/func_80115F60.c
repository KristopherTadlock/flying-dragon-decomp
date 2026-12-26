typedef struct { char pad[0xF0]; void *a; void *b; void *c; void *d; char pad2[0x28]; void *e; char pad3[0x44]; } S;
extern S D_8020B4A0[];
extern char D_80137560[]; extern char D_801375B4[]; extern char D_801375E0[]; extern char D_8013760C[]; extern char D_80137638[];
void func_80115F60(int a, int b) {
    D_8020B4A0[0].d = D_80137560; D_8020B4A0[1].d = D_80137560;
    D_8020B4A0[0].a = D_801375B4; D_8020B4A0[1].a = D_801375B4;
    D_8020B4A0[0].b = D_801375E0; D_8020B4A0[1].b = D_801375E0;
    D_8020B4A0[0].c = D_8013760C; D_8020B4A0[1].c = D_8013760C;
    D_8020B4A0[0].e = D_80137638; D_8020B4A0[1].e = D_80137638;
}
