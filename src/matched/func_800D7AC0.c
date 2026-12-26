typedef struct {
    char pad[4];
    short unk4;
    char pad2[0x406 - 6];
    short unk406;
    char pad3[1];
    unsigned char unk409;
    char pad4[2];
    unsigned char unk40C;
} Entry;

extern Entry *D_8020AD74;
extern Entry *D_8020AD64;

void func_800D7AC0(void)
{
    if (D_8020AD74->unk4 == D_8020AD74->unk406) {
        if (D_8020AD74->unk40C != 0) {
            if (D_8020AD74->unk409 < 0x10) {
                D_8020AD74->unk409++;
            }
            D_8020AD74->unk40C = 0;
            return;
        }
        D_8020AD74->unk406 = D_8020AD64->unk4;
        D_8020AD74->unk409 = 1;
        return;
    }
    if (D_8020AD74->unk40C != 0) {
        if (D_8020AD74->unk409 < 0x10) {
            D_8020AD74->unk409++;
        }
        D_8020AD74->unk40C = 0;
    }
}
