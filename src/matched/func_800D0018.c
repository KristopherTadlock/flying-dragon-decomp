typedef struct { char pad[0x126]; unsigned short unk126; } A_func_800D0018;
typedef struct { char pad[0x36]; unsigned char unk36; } B_func_800D0018;
typedef struct { char pad[0x188]; int unk188; char pad2[0x18]; int unk1A4; } C_func_800D0018;
extern A_func_800D0018 *D_8020AD6C;
extern B_func_800D0018 *D_8020AD64[];
extern C_func_800D0018 *D_8020AD60;
extern int D_8020C08C;
void func_800CE624(void);
void func_800D1CFC(void);
void func_800D0018(void) {
    if (D_8020AD6C->unk126 == 3 || D_8020AD6C->unk126 == 0xB) {
        if (D_8020C08C == 1) {
            D_8020AD64[0]->unk36 = 0x3D;
            D_8020AD60->unk1A4 = D_8020AD64[0]->unk36;
        } else {
            D_8020AD64[0]->unk36 = 2;
            D_8020AD60->unk1A4 = D_8020AD64[0]->unk36;
        }
    } else {
        if (D_8020C08C == 1) {
            D_8020AD64[0]->unk36 = 0x3B;
            D_8020AD60->unk1A4 = D_8020AD64[0]->unk36;
        } else {
            D_8020AD64[0]->unk36 = 0;
            D_8020AD60->unk1A4 = D_8020AD64[0]->unk36;
        }
    }
    func_800CE624();
    D_8020AD60->unk188 = 1;
    func_800D1CFC();
}
