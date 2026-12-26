typedef struct { char pad[3]; unsigned char unk3; unsigned char unk4; } S;
extern S *D_8020AD60;
void func_800D1CFC(void) {
    D_8020AD60->unk4 = 0;
    D_8020AD60->unk3 = D_8020AD60->unk4;
}
