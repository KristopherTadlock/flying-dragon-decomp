typedef struct { char pad0[0x54]; int unk54; unsigned char unk58; char pad1[3]; int unk5C; char pad2[0xE5]; unsigned char unk145; } A;
typedef struct { char pad[0x138]; int unk138; int unk13C; } B;
void func_800D4A5C(A *arg0, B *arg1) {
    arg0->unk54 = 0;
    arg1->unk13C = 0;
    arg0->unk58 = 0;
    arg1->unk138 = 0;
    arg0->unk5C = 0;
    arg0->unk145 = 0;
}
