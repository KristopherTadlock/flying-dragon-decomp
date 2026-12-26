extern int D_8020C050;
extern int D_80122488;
typedef struct { char unk0; char unk1; short unk2; int unk4; } S;
void func_800B2EA8(S *arg0, char arg1, char arg2) {
    arg0->unk0 = arg1;
    arg0->unk1 = arg2;
    arg0->unk2 = D_8020C050;
    arg0->unk4 = D_80122488;
}
