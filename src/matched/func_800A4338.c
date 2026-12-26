
typedef struct { char pad[0xC]; int unkC; } A;
typedef struct { char pad[0x20]; int unk20; float unk24; float unk28; float unk2C; int unk30; float unk34; float unk38; float unk3C; } S;
extern S *D_8016B468;
void func_8011C920();
void func_800A4338(A *arg0, int arg1) {
    int x;
    int y;
    int z;
    if ((*(S*)(arg1 * 64 + (int)D_8016B468)).unk20 != 0) {
        (*(S*)(arg1 * 64 + (int)D_8016B468)).unk20--;
        (*(S*)(arg1 * 64 + (int)D_8016B468)).unk34 += (*(S*)(arg1 * 64 + (int)D_8016B468)).unk24;
        x = (*(S*)(arg1 * 64 + (int)D_8016B468)).unk34;
        (*(S*)(arg1 * 64 + (int)D_8016B468)).unk38 += (*(S*)(arg1 * 64 + (int)D_8016B468)).unk28;
        y = (*(S*)(arg1 * 64 + (int)D_8016B468)).unk38;
        (*(S*)(arg1 * 64 + (int)D_8016B468)).unk3C += (*(S*)(arg1 * 64 + (int)D_8016B468)).unk2C;
        z = (*(S*)(arg1 * 64 + (int)D_8016B468)).unk3C;
        func_8011C920(arg0->unkC, (*(S*)(arg1 * 64 + (int)D_8016B468)).unk30, x, y, z);
    }
}
