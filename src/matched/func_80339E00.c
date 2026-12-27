typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern u8 D_80213E0E[][11][6];
extern u16 D_802140CE[][100][9];
extern u16 D_80212CDE[][11][100];
void func_800CB6A0(s32, void *, s32);
s32 func_80339D10(s32);
s32 func_80339E00(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret; s32 v; struct { s32 unk0; u8 unk4; char pad[0x17]; } buf; s16 add;
    ret = 0;
    switch (arg2) {
    case 0: ret = D_80213E0E[arg0][arg1][0]; break;
    case 1: ret = D_80213E0E[arg0][arg1][1]; break;
    case 2: ret = D_80213E0E[arg0][arg1][2]; break;
    case 3: ret = D_80213E0E[arg0][arg1][3]; break;
    }
    if (ret != 0xFF) {
        ret = D_802140CE[arg0][ret][0];
        func_800CB6A0(ret, &buf, arg2);
        v = func_80339D10(D_80212CDE[arg0][arg1][ret]);
switch (buf.unk4) {
        case 0: add = 8; break;
        case 1: add = 6; break;
        case 2: add = 4; break;
        case 3: add = 2; break;
        default: add = 0; break;
        } ret = v + add;
    } else {
        ret = 0;
    }
    return ret;
}
