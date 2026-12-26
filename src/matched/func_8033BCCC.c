typedef int s32;
extern s32 D_8020C038;
extern s32 D_8035654C[];
struct S { s32 f[7]; };
extern struct S D_80215B50[];
s32 func_8033BCCC(s32 arg0) {
    s32 v; s32 idx;
    if (arg0 == 0) { v = 1; idx = 0; }
    else { idx = arg0 / 32; v = D_8035654C[arg0 % 32]; }
    if (D_80215B50[D_8020C038].f[idx] & v) return 1;
    return 0;
}
