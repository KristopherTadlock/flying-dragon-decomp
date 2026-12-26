typedef struct { char pad[8]; int unk8; int unkC; char pad2[0xA]; short unk1A; } A;
typedef struct { int unk0; int unk4; char pad[4]; short unkC; } B;
void func_8011581C(A *arg0, B *arg1) {
    arg0->unk8 = arg1->unk0;
    arg0->unk1A = arg1->unkC;
    arg0->unkC = arg1->unk4;
}
