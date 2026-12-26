
typedef struct { char pad[0x28]; unsigned char unk28; char pad2[0x36-0x29]; char unk36; } S;
typedef struct { char pad[2]; unsigned char unk2; } T;
extern S *D_8020AD64;
extern T *D_8020AD60;
extern int D_8020FED4;
void func_800D1ACC(void);
void func_800D3BC0(int a) {
    D_8020AD64->unk36 = a;
    D_8020AD64->unk28 |= 0x84;
    D_8020AD60->unk2 = 8;
    if (!D_8020FED4) {
        D_8020AD60->unk2 = 0x10;
    }
    func_800D1ACC();
}
