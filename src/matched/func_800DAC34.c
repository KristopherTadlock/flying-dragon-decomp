typedef struct { short unk0; char pad[1]; char unk3; char unk4; char pad2[4]; char unk9; } A;
typedef struct { unsigned char unk0; unsigned char unk1; } B;
typedef struct { unsigned char unk0; char pad[3]; int unk4; } C;
typedef struct { unsigned char unk0; unsigned char unk1; char pad[3]; unsigned char unk5; char pad2[6]; unsigned char unkC; } D;
typedef struct { char pad[0xA3]; unsigned char unkA3; } E;
extern int D_8020FED8;
extern int D_8020C104;
void func_800DAC34(A *arg0, B *arg1, C *arg2, D *arg3, B *arg4, E *arg5) {
    int ff = 0xFF;
    int m = -1;
    if (D_8020FED8 != 1 || D_8020C104 != 0) {
        arg0->unk0 = ff;
        arg0->unk4 = m;
        arg0->unk3 = arg3->unk1 = 0;
        arg3->unk0 = ff;
        if (arg3->unkC == 0) {
            arg0->unk9 = arg3->unk5 = 0;
        }
        if ((arg5->unkA3 & 0xC0) != 0x40) {
            arg1->unk1 = 0;
            arg1->unk0 = ff;
        } else {
            arg2->unk4 = 0;
            arg2->unk0 = ff;
            arg4->unk1 = 0;
            arg4->unk0 = ff;
        }
    }
}
