int func_800A70A0();
extern char D_8020AEA8[];
extern char D_8020AEC8[];
extern char D_8020AEAA[];
extern char D_8020AEB2[];
extern char D_8020B18E;
extern char D_8020B18F;
extern char D_8020B48A;
extern char D_8020B48B;
extern int D_8020C2E4;
struct S { char pad[0x15C]; int a; int b; int c; int d; int e; int f; };
extern struct S D_8020FE80;
void func_800B7010(void) {
    char *p;

int s1; int s2; int s3; int s4; p = D_8020AEA8; do { p++; p[0x5C1] = -1; p[0x2C5] = -1; } while ((unsigned int)p < (unsigned int)D_8020AEC8); D_8020B18E = -1; D_8020B18F = -1; D_8020B48A = -1; p = D_8020AEAA; D_8020B48B = -1; while (1) { p += 4; p[0x5DF] = -1; p[0x2E3] = -1; p[0x5E0] = -1; p[0x2E4] = -1; p[0x5E1] = -1; p[0x2E5] = -1; p[0x5DE] = -1; p[0x2E2] = -1; if (p == D_8020AEB2) break; } D_8020C2E4 = 0;
do { if (D_8020C2E4 == 3) { D_8020C2E4 = 1; } s1 = D_8020FE80.a; s2 = D_8020FE80.d; s3 = D_8020FE80.b; s4 = D_8020FE80.e; func_800A70A0(); D_8020FE80.a = s1; D_8020FE80.d = s2; D_8020FE80.b = s3; D_8020FE80.e = s4; } while (D_8020C2E4 != 0); }