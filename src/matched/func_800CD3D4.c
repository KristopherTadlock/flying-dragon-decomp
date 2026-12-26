typedef struct { char pad[0x54]; int a; int b; char pad2[8]; int c; } S;
typedef struct { char pad[0xF8]; unsigned short f; char pad2[6]; } T;
extern S D_8020FE80;
extern int D_8012249C;
extern T D_80215BC0[];
void func_800CD3D4(int a0) {
    if (D_8020FE80.a == 0 && D_8020FE80.c < 2 && D_8020FE80.b == 2 && D_8012249C == 0) {
        D_80215BC0[a0].f++;
    }
}
