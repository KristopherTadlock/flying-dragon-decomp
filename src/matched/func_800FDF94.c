typedef struct { void *f0; char pad[0x10]; unsigned short f14; char pad2[0x16]; } E;
extern int D_801224A4;
extern E *D_8020A7E0;
extern E *D_8020A7E4;
void func_800FE52C(void);
void func_800FE04C(void *, int);
void func_800FDF94(void) {
    E *e;
    int i;
    if ((D_801224A4 << 1) >= 0) {
        func_800FE52C();
        e = D_8020A7E0;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C(e->f0, 0);
            e++;
        }
        e = D_8020A7E4;
        for (i = 0; i < 7; i++) {
            if (e->f14 != 0xFFFF) func_800FE04C(e->f0, 1);
            e++;
        }
    }
}
