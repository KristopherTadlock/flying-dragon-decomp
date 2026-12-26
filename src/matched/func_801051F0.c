typedef int s32;
typedef struct { s32 unk0; void *unk4; void *unk8; void *unkC; void *unk10; void *unk14; void *unk18; } S;
extern S D_801342B0;
extern s32 D_801343D0;
extern char D_8020D710;
extern char D_8020E8C0;
extern char D_8020E8D8;
extern char D_8020EAC8;
void func_80103450();
void func_80103990();
void func_80104160();
void func_801041D0();
void func_80104320();
void func_8010536C();
s32 func_8010B250();
s32 func_8010B2F0();
void func_8010B310();
void func_8010D030();
void func_8010D0F0();
void func_8010D1D0();
void func_8010D400();
void func_801051F0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;
    if (D_801342B0.unk0 == 0) {
        func_8010536C();
        func_80103990(arg1, arg2, arg3);
        func_80103990(&D_8020E8C0, &D_8020E8D8, 1);
        if (D_801343D0 == 0) {
            func_8010D030();
        }
        func_80104160(8, &D_8020E8C0, 0x22222222);
        sp28 = -1;
        temp_v0 = func_8010B250(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            func_80103450(0, arg0);
        }
        sp2C = func_8010B2F0();
        D_801342B0.unk0 = 1;
        D_801342B0.unk4 = &D_8020D710;
        D_801342B0.unk8 = arg1;
        D_801342B0.unkC = &D_8020E8C0;
        D_801342B0.unk10 = &D_8020EAC8;
        D_801342B0.unk14 = func_8010D0F0;
        D_801342B0.unk18 = func_8010D1D0;
        func_801041D0(&D_8020D710, 0, func_8010D400, &D_801342B0, &D_8020E8C0, arg0);
        func_80104320(&D_8020D710);
        func_8010B310(sp2C);
        if (sp28 != -1) {
            func_80103450(0, sp28);
        }
    }
}
