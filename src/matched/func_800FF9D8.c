typedef struct{char pad[0x190];int f190;char pad2[728-0x194];}E;
typedef struct{char pad[0xB8];unsigned char*list;}A;
typedef struct{char pad[4];short f4;char pad2[0x16-6];short f16;}B;
typedef struct{char pad[0x7A];unsigned char f7A;}C;
extern int D_8020AE9C;extern A*D_8020AD68;extern E*D_801224C0;extern B*D_8020AD64;extern C*D_8020AD60;extern int D_8020C050;
void func_800FF9D8(void) {
    E *e; unsigned char *p; short v;
    e = &D_801224C0[D_8020AE9C];
    p = D_8020AD68->list;
    if (0xFF != *p) {
        v = D_8020AD64->f4;
        for (;;) {
            if (v == (short)*p) break;
            p++;
            if (0xFF == *p) break;
        }
    }
    if (0xFF == *p) D_8020AD60->f7A &= 0xF7;
    if (D_8020AD64->f4 == 0 && D_8020C050 != 0) return;
    D_8020AD64->f16 = e->f190;
}
