typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} T;
typedef struct {
    s32 unk0;
    s32 pad4;
    T unk8;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 pad34;
    s32 unk38;
} S;
extern S D_80181DF8;
extern T D_80181E00;
extern T D_80375E08[];
extern s32 D_80376008;
extern s32 D_8037600C;
extern s32 D_80376010;
extern void func_8036D934(s32, S *);
void func_8036D040(void) {
    s32 i;
    D_80181DF8.unk0 = 0;
    func_8036D934(6, &D_80181DF8);
    D_80376008 = D_80181DF8.unk38;
    func_8036D934(7, &D_80181DF8);
    D_8037600C = D_80181DF8.unk28;
    D_80376010 = D_80181DF8.unk2C;
    for (i = 0; i < D_8037600C; i++) {
        D_80181DF8.unk2C = i;
        func_8036D934(4, &D_80181DF8);
        if (D_80181DF8.unk30 == 5) {
            D_80375E08[i].unk0 = -1;
        } else {
            D_80375E08[i] = D_80181E00;
        }
    }
}
