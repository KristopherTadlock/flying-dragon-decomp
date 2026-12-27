typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct P { char pad0[0x14]; s16 unk14; char pad1[0x124 - 0x16]; u16 unk124; u16 unk126; char pad2[0x145 - 0x128]; u8 unk145; };
extern struct P *D_801224C0;
extern s32 D_8020AE9C;
extern s32 D_8020C038;
extern s32 D_8020C084;
extern s32 D_8020C088;
extern s32 D_8020C104;
extern s32 D_8020C2E4;
extern s32 D_8020FED8;
s32 func_800AC384(s32);
void func_800B86C0(void);
s32 func_800DB5B0(s32);
void func_800DB614(s32);
void func_800DB698(s32);
void func_800DB80C(struct P *arg0, struct P *arg1, s32 arg2) {
    struct P *temp = arg1;
    if (arg1 == D_801224C0) {
        arg1 = (struct P *)((char *)D_801224C0 + 0x2D8);
    } else {
        arg1 = D_801224C0;
    }
    if (D_8020FED8 == 1 && D_8020C104 == 0 && D_8020C2E4 != 0) {
        if (D_8020AE9C != D_8020C038) {
            if (arg0->unk145 == 2 && arg1->unk124 == 1) {
                return;
            }
            if (arg0->unk145 == 1 && temp->unk126 == 1) {
                func_800DB614(arg2 ^ 1);
            } else if (arg0->unk145 == 2 && temp->unk126 == 2) {
                func_800DB614(arg2 ^ 1);
            } else if (arg0->unk145 == 3 && (temp->unk126 == 3 || temp->unk126 == 0xB)) {
                if (arg2 == 1) {
                    if (arg1->unk124 == 1) {
                        func_800DB614(arg2 ^ 1);
                    }
                } else {
                    func_800DB614(arg2 ^ 1);
                }
            } else if (arg0->unk145 == 0) {
                if (arg2 == 0) {
                    if (arg1->unk126 != 0 || arg0->unk14 == 0xB) {
                        func_800AC384(0xC5);
                        D_8020C088 += 2;
                        D_8020C084 = func_800DB5B0(D_8020C084);
                    } else {
                        func_800DB698(arg2 ^ 1);
                    }
                } else {
                    func_800DB698(arg2 ^ 1);
                }
            } else if (arg2 != 0) {
                func_800DB698(arg2 ^ 1);
            }
        } else {
            func_800DB698(arg2);
        }
        func_800B86C0();
    }
}
