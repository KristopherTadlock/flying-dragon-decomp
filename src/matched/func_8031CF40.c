typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_8020C038;
extern s32 D_8035FA38;
extern s32 D_8035FA40;
void func_800AC384(s32);
void func_8031EE1C(s32, s32);
void func_8031CF40(s32 arg0, s32 arg1) {
    func_800AC384(0x1F);
    if (arg1 == D_8020C038) {
        if ((D_8020C038 == 1 && D_8035FA38 == 7) || (D_8020C038 == 1 && D_8035FA38 == 8)) {
            func_8031EE1C(D_8035FA38 + 8, 1);
        } else {
            func_8031EE1C(D_8035FA38 + 6, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA38 == 0) {
                D_8035FA38 = 1;
            }
            D_8035FA38--;
        } else {
            D_8035FA38++;
            if (D_8035FA38 == 9) {
                D_8035FA38 = 8;
            }
        }
        if ((D_8020C038 == 1 && D_8035FA38 == 7) || (D_8020C038 == 1 && D_8035FA38 == 8)) {
            func_8031EE1C(D_8035FA38 + 8, 0);
        } else {
            func_8031EE1C(D_8035FA38 + 6, 0);
        }
    } else {
        if (arg1 == 0) {
            func_8031EE1C(D_8035FA40 + 0xD, 1);
        } else {
            func_8031EE1C(D_8035FA40 + 0xF, 1);
        }
        if (arg0 & 0x800) {
            if (D_8035FA40 == 0) {
                D_8035FA40 = 1;
            }
            D_8035FA40--;
        } else {
            D_8035FA40++;
            if (D_8035FA40 == 2) {
                D_8035FA40 = 1;
            }
        }
        if (arg1 == 0) {
            func_8031EE1C(D_8035FA40 + 0xD, 0);
        } else {
            func_8031EE1C(D_8035FA40 + 0xF, 0);
        }
    }
}
