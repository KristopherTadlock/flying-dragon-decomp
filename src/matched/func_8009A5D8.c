
typedef struct { char pad[0xC]; int unkC; char pad2[0x100]; unsigned char *unk110; int unk114; } S;
int func_8011CA88();
int func_8011CB10();
int func_8009A5D8(S *arg0, S *arg1) {
    unsigned char *p;
    int v;
    if (arg0->unk110 == 0) return 0;
    p = arg0->unk110;
    while (*p != 0) {
        v = func_8011CB10(arg1->unkC, func_8011CA88(arg0->unkC, *p));
        if (v != 0) {
            arg0->unk114 = *p;
            arg1->unk114 = v;
            return 1;
        }
        p++;
    }
    return 0;
}
