typedef struct { int unk0; char pad[0x2D4]; } S;
extern unsigned short *D_8016B434;
extern int D_8016B438;
extern S *D_801224C0;
void func_800AFCA0(S *, int, int);
void func_800B06C0(S *, int, int);
void func_800B085C(S *);
void func_800B103C(S *);
void func_800A3138(void) {
    S *s;
    struct { int a; int b; int c; } temp;
    int idx;
    idx = D_8016B438 >> 6;
    s = &D_801224C0[idx];
    temp.b = *D_8016B434++;
    if (s->unk0 != -1) {
        func_800AFCA0(s, temp.b, 0);
        func_800B06C0(s, temp.b, 0);
        func_800B085C(s);
        func_800B103C(s);
    }
}
