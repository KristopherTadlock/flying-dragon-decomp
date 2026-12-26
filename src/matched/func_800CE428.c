typedef struct { char pad[0x1C]; float unk1C; char pad2[0x16C-0x20]; int unk16C; } S1;
typedef struct { char pad[0x1B4]; int unk1B4; int unk1B8; } S2;
typedef struct { char pad[0x20]; short unk20; char pad2[7]; unsigned char unk29; } S3;
extern S1 * volatile D_8020AD5C;
extern S2 * volatile D_8020AD60;
extern S1 *D_8020AD6C;
extern S3 *D_8020AD74;
void func_800CE428(void) {
    int v[2];
    if (!(D_8020AD74->unk29 & 0x80)) {
        v[0] = D_8020AD5C->unk1C - D_8020AD6C->unk1C;
        if (v[0] < 0) v[0] = -v[0];
    } else {
        v[0] = D_8020AD5C->unk1C - D_8020AD74->unk20;
        if (v[0] < 0) v[0] = -v[0];
    }
    D_8020AD60->unk1B4 = v[0];
    D_8020AD60->unk1B8 = D_8020AD5C->unk16C;
}
