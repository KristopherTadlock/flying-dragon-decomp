void func_800CD30C();
typedef struct { char pad[0x160]; int unk160; } S64;
typedef struct { char pad[0x114]; int unk114; char pad2[0x138-0x118]; unsigned char *unk138; int unk13C; } S6C;
extern S64 *D_8020AD64;
extern S6C *D_8020AD6C;
extern int D_8020AE9C;
extern int D_8020FED4;
int func_800F73C0(void) {
    unsigned char *p;
    if (D_8020FED4 != 0) {
        return 0;
    }
    if (D_8020AD64->unk160 != 1) {
        return 0;
    }
    if (D_8020AD6C->unk13C != 1) {
        return 0;
    }
    p = D_8020AD6C->unk138;
    if (p == 0) {
        return 0;
    }
    for (; *p != 0; p++) {
        if (D_8020AD6C->unk114 == *p) {
            func_800CD30C(D_8020AE9C, D_8020AD6C);
            return 1;
        }
    }
    return 0;
}
