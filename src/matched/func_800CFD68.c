
typedef struct { char pad[0x28]; float f28; char pad2[0x144]; float f170; } A;
typedef struct { char pad[0x1A8]; short f1A8; short f1AA; } B;
typedef struct { char pad[0x26]; unsigned char f26; } C;
extern A *D_8020AD5C;
extern B *D_8020AD60;
extern C *D_8020AD64;
extern double D_80135E28;
float func_800CE1E0(float, float);
void func_800CFD68(int a0) {
    if (a0 & 0xC0) {
        if (D_80135E28 < func_800CE1E0(D_8020AD5C->f28, D_8020AD5C->f170)) {
            a0 = (a0 & 0xFF3F) | 0x40;
            D_8020AD60->f1A8 = 0;
        }
    }
    if (!(D_8020AD64->f26 & 0x80)) {
        if (a0 & 0xC0) {
            a0 ^= 0xC0;
        }
    }
    D_8020AD60->f1AA = a0;
}
