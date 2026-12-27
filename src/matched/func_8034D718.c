typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
typedef struct { u8 unk0; s32 unk4; s32 unk8; } Out;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } In;
extern s32 D_8020917C;
extern s32 D_8020C294;
extern u8 D_803577FC[][4];
s32 func_80339D50(s32);
void func_8034D0EC(u8);
s32 func_8034D280(s32, s32, In *);
s32 func_8034D3D8(s32);
s32 func_8034D42C(s32, s32, s32);
void func_8034D504(In *, Out *);
void func_8034D570(s32, s32, Out *, Out *, s32);
void func_8034D718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Out *arg4) {
    In in[4];
    Out out[4];
    s32 idx;
    s32 result;
    s32 v;
    result = func_80339D50(func_8034D280(arg0, arg1 - 9, &in[0]));
    v = func_8034D3D8(D_8020917C);
    out[0].unk8 = func_8034D42C(result, v, 0);
    out[1].unk8 = func_8034D42C(result, v, 1);
    out[2].unk8 = func_8034D42C(result, v, 2);
    out[3].unk8 = func_8034D42C(result, v, 3);
    func_8034D504(&in[0], &out[0]);
    func_8034D504(&in[1], &out[1]);
    func_8034D504(&in[2], &out[2]);
    func_8034D504(&in[3], &out[3]);
    idx = arg2 - 9;
    func_8034D570(idx, result, &out[0], &arg4[0], 0);
    func_8034D570(idx, result, &out[1], &arg4[1], 1);
    func_8034D570(idx, result, &out[2], &arg4[2], 3);
    func_8034D570(idx, result, &out[3], &arg4[3], 2);
    if (arg3 != 0) {
        if (D_803577FC[idx][0] != 0xFF) {
            arg4[0].unk0 = D_803577FC[idx][0];
            arg4[0].unk4 = out[0].unk4;
            arg4[0].unk8 = 0;
        }
        if (D_803577FC[idx][1] != 0xFF) {
            arg4[1].unk0 = D_803577FC[idx][1];
            arg4[1].unk4 = out[1].unk4;
            arg4[1].unk8 = 0;
        }
        if (D_803577FC[idx][2] != 0xFF) {
            arg4[2].unk0 = D_803577FC[idx][2];
            arg4[2].unk4 = out[2].unk4;
            arg4[2].unk8 = 0;
        }
        if (D_803577FC[idx][3] != 0xFF) {
            arg4[3].unk0 = D_803577FC[idx][3];
            arg4[3].unk4 = out[3].unk4;
            arg4[3].unk8 = 0;
        }
    }
    if (arg2 == 17 && D_8020C294 != 0) {
        arg4[0].unk0 = 2;
        arg4[0].unk4 = 0xA;
        arg4[0].unk8 = 0;
        arg4[1].unk0 = 0x21;
        arg4[1].unk4 = 0xA;
        arg4[1].unk8 = 0;
        arg4[2].unk0 = 0x23;
        arg4[2].unk4 = 0xA;
        arg4[2].unk8 = 0;
        arg4[3].unk0 = 0x46;
        arg4[3].unk4 = 0xA;
        arg4[3].unk8 = 0;
    }
    if (arg4[0].unk0 != 0xFF) {
        func_8034D0EC(arg4[0].unk0);
    }
    if (arg4[1].unk0 != 0xFF) {
        func_8034D0EC(arg4[1].unk0);
    }
    if (arg4[2].unk0 != 0xFF) {
        func_8034D0EC(arg4[2].unk0);
    }
    if (arg4[3].unk0 != 0xFF) {
        func_8034D0EC(arg4[3].unk0);
    }
}
