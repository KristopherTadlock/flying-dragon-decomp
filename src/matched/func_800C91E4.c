typedef struct { char pad[0x104]; int unk104; } T;
typedef struct { char pad[0x70]; T *unk70; } S;
int func_800C91E4(S *arg0) {
    T *temp = arg0->unk70;
    if (temp->unk104 & 0x800) {
        return 1;
    } else {
        return 0;
    }
}
