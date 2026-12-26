
typedef struct { char pad[0x84]; short unk84; } B;
typedef struct { char pad[0x2F0]; int unk2F0; char pad2[0x88]; int unk37C[32]; } A;
void func_800DADF4(A *arg0, B *arg1) {
    int i;
    int mask;
    for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
        if (arg0->unk2F0 & mask) {
            arg0->unk37C[i] -= arg1->unk84;
        }
    }
}
