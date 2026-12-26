typedef struct S { char pad[0x1AA]; short unk1AA; } S;
extern S *D_8020AD60;
void func_800CF1DC(void) {
    D_8020AD60->unk1AA = 0;
}
