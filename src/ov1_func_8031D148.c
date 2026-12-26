#include "common.h"











extern s32 D_8020C038_func_8031D148;
extern s32 D_8035FA38_func_8031D148;
extern s32 D_8035FA40_func_8031D148;
extern void func_800AC384_func_8031D148(s32);
extern void func_8031D27C_func_8031D148(s32, s32);
extern void func_8031D424_func_8031D148(s32, s32);
extern void func_8031D4C4_func_8031D148(s32, s32);
extern void func_8031D7F4_func_8031D148(s32, s32);
extern void func_8031D894_func_8031D148(s32, s32);
extern void func_8031D934_func_8031D148(s32, s32);
extern void func_8031D564_func_8031D148(s32, s32);
extern void func_8031D604_func_8031D148(s32, s32);
extern void func_8031D6FC_func_8031D148(s32, s32);
void func_8031D148(s32 arg0, s32 arg1) {
    func_800AC384_func_8031D148(0x1F);
    if (arg1 == D_8020C038_func_8031D148) {
        switch (D_8035FA38_func_8031D148) {
        case 0: func_8031D27C_func_8031D148(arg0, arg1); break;
        case 1: func_8031D424_func_8031D148(arg0, arg1); break;
        case 2: func_8031D4C4_func_8031D148(arg0, arg1); break;
        case 3: func_8031D7F4_func_8031D148(arg0, arg1); break;
        case 4: func_8031D894_func_8031D148(arg0, arg1); break;
        case 5: func_8031D934_func_8031D148(arg0, arg1); break;
        case 6: func_8031D564_func_8031D148(arg0, arg1); break;
        case 7: func_8031D604_func_8031D148(arg0, arg1); break;
        case 8: func_8031D6FC_func_8031D148(arg0, arg1); break;
        }
    } else {
        switch (D_8035FA40_func_8031D148) {
        case 0: func_8031D604_func_8031D148(arg0, arg1); break;
        case 1: func_8031D6FC_func_8031D148(arg0, arg1); break;
        }
    }
}
