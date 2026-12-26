typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
extern s32 D_8035FB1C;
extern s32 D_8035FB20;
extern s32 D_8035FB24;
void func_800AC384(s32);
void func_80324854(s32, s32);
void func_80323F40(s32 a0) {
    s32 v0;
    s32 v1;
    if (a0 & 0x100) {
        func_800AC384(31);
        if (D_8035FB24 == 0) {
            func_80324854(0, 1);
            D_8035FB1C++;
            if (D_8035FB1C == 8) D_8035FB1C = 7;
            func_80324854(0, 0);
        } else {
            func_80324854(1, 1);
            D_8035FB20++;
            v0 = D_8035FB20;
            v1 = D_8035FB1C;
            if (v1 == v0) {
                if (v1 == 7) {
                    D_8035FB20 = 6;
                } else {
                    D_8035FB20 = v0 + 1;
                }
            } else if (v0 == 8) {
                D_8035FB20 = 7;
            }
            if (v1 == 8) D_8035FB1C = 7;
            func_80324854(1, 0);
        }
    } else {
        func_800AC384(31);
        if (D_8035FB24 == 0) {
            func_80324854(0, 1);
            v1 = D_8035FB1C;
            if (v1 == 0) {
                v1 = 1;
                D_8035FB1C = 1;
            }
            D_8035FB1C = v1 - 1;
            func_80324854(0, 0);
        } else {
            func_80324854(1, 1);
            v0 = D_8035FB20;
            if (v0 == 0) {
                v0 = 1;
                D_8035FB20 = 1;
            }
            v1 = D_8035FB1C;
            D_8035FB20 = v0 - 1;
            v0 = D_8035FB20;
            if (v1 == v0) {
                if (v1 == 0) {
                    D_8035FB20 = 1;
                } else {
                    if (v0 == 0) {
                        D_8035FB20 = 1;
                        v0 = 1;
                    }
                    D_8035FB20 = v0 - 1;
                }
            }
            func_80324854(1, 0);
        }
    }
}
