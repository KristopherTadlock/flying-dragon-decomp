typedef struct { float unk0; float unk4; float unk8; int unkC; } V4;
typedef struct { float unk0; float unk4; float unk8; } V3;
typedef struct { char pad[8]; int unk8; } Arg;
extern Arg *D_8013FD40;
extern int D_801224A8;
extern V4 D_8013FCE8;
extern int D_8020C050;
extern int D_8013FA0C;
extern float D_8013FD2C;
extern float D_8013FCCC;
extern V4 D_8013FCD8;
extern V4 D_8013FCB8;
extern V3 D_8013FCF8;
extern V3 D_8013FD08;
extern float D_8013FD5C;
extern float D_8013FD60;
extern float D_8013FD64;
extern float D_8013FD68;
extern float D_8013FD6C;
extern float D_8013FD70;
int func_800AFB10(Arg *arg0) {
    int ret;
    ret = 0;
    if (arg0 != 0 && arg0 != D_8013FD40) {
        return 0;
    }
    if (D_801224A8 != 0) {
        return 0;
    }
    if (D_8013FCE8.unkC == 2 && D_8020C050 != 0) {
        return 0;
    }
    if (D_8013FCE8.unkC != 0) {
        if (D_8013FA0C != 0 && arg0->unk8 == 0xEF) {
            D_8013FCE8.unk0 = 0.0f;
            D_8013FCE8.unk4 = D_8013FD2C;
            D_8013FCD8.unk8 = 0.0f;
            D_8013FCD8.unk4 = D_8013FCD8.unk8;
            D_8013FCD8.unk0 = D_8013FCD8.unk4;
            D_8013FCB8 = D_8013FCD8;
        } else {
            D_8013FCE8.unk0 = 0.0f;
            D_8013FCE8.unk4 = D_8013FCCC;
            D_8013FCD8.unk8 = 0.0f;
            D_8013FCD8.unk4 = D_8013FCD8.unk8;
            D_8013FCD8.unk0 = D_8013FCD8.unk4;
            D_8013FCB8.unk0 = D_8013FCD8.unk0;
        }
        ret = 1;
        D_8013FCE8.unkC = 0;
    }
    D_8013FCF8.unk0 = D_8013FD5C;
    D_8013FCF8.unk4 = D_8013FD60;
    D_8013FCF8.unk8 = D_8013FD64;
    D_8013FD08.unk0 = D_8013FD68;
    D_8013FD08.unk4 = D_8013FD6C;
    D_8013FD08.unk8 = D_8013FD70;
    return ret;
}
