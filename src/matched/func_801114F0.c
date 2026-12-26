typedef struct { int unk0; char pad[0x10]; int unk14; } S;
int func_801114F0(S *a0, int a1, int a2) {
    switch (a1) {
    case 1:
        a0->unk0 = a2;
        break;
    case 6:
        a0->unk14 = a2;
        break;
    }
    return 0;
}
