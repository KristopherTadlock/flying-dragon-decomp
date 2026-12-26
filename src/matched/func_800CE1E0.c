typedef short s16;
typedef struct { char pad[0x14]; s16 unk14; } A;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; } B;
extern A *D_8020AD64;
extern B *D_8020AD5C;
void func_800F5500(float, float);
void func_800CE1E0(float arg0, float arg1) {
    float f;
    s16 x;
    x = D_8020AD64->unk14;
    f = D_8020AD5C->unk28;
    if (x == 2 || x == 0x1B || x == 9 || x == 0x31 || x == 0x23) {
        f += 180.0f;
        if (f >= 360.0f) {
            f -= 360.0f;
        }
    }
    func_800F5500(f, D_8020AD5C->unk170);
}
