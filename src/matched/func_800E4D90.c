float func_800F5500(float, float);
extern double D_80136530;
typedef struct { char pad[0x28]; float unk28; char pad2[0x170-0x2C]; float unk170; char pad3[0x188-0x174]; short unk188; } A;
typedef struct { char pad[0x44]; unsigned char unk44; } B;
typedef struct { char pad[4]; short unk4; char pad2[0x26-6]; unsigned char unk26; } C;
extern A *D_8020AD5C;
extern B *D_8020AD60;
extern C *D_8020AD64;
void func_800E4D90(void) {
    float fv0;
    int v;
    fv0 = func_800F5500(D_8020AD5C->unk28, D_8020AD5C->unk170);
    v = D_8020AD60->unk44;
    if (v & 0x10) {
        if (!(D_8020AD64->unk26 & 0x80)) {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (v & 0x80) {
                goto block15;
            } else {
                goto block14;
            }
        } else {
            if (!(v & 0xC0)) {
                goto block13;
            } else if (!(v & 0x80)) {
                goto block15;
            } else {
                goto block14;
            }
        }
block15:
        if (D_8020AD64->unk4 == 0xF) {
            return;
        }
        v = 0xF;
        goto store;
block13:
        v = 0xD;
        goto store;
block14:
        v = 0xE;
        if (D_80136530 < fv0 && D_8020AD64->unk4 == 0xE) {
            return;
        }
store:
        D_8020AD5C->unk188 = v | 0x8000;
    }
}
