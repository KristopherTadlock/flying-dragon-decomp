typedef struct {
    char pad0[0x160];
    int unk160;
} A;
typedef struct {
    char pad0[0x114];
    int unk114;
    char pad118[0x138 - 0x118];
    unsigned char *unk138;
    int unk13C;
} B;
extern int D_8020FED4;
extern A *D_8020AD64;
extern B *D_8020AD6C;
extern int D_8020AE9C;
void func_800CD30C(int);
int func_800F7304(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 0) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C(D_8020AE9C);
            return 1;
        }
    }
    return 0;
}
