typedef struct { char pad[0xE]; unsigned short a; unsigned short b; unsigned short c; } S;
extern int D_8020FF80[];
extern S D_80182000[];
void func_800AAD48(int a0, unsigned short a1, unsigned short a2) {
    if (a0 < 2 && a1 < 0x101 && D_8020FF80[a0] != 0) {
        D_80182000[a0].a = a1;
        D_80182000[a0].b = 0;
        D_80182000[a0].c = a2;
    }
}
