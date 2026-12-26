typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;


extern s32 D_8020C038;
extern s32 D_8035FA38;
extern s32 D_8035FA40;
extern void func_800AC384(s32);
extern void func_8031D27C(s32, s32);
extern void func_8031D424(s32, s32);
extern void func_8031D4C4(s32, s32);
extern void func_8031D7F4(s32, s32);
extern void func_8031D894(s32, s32);
extern void func_8031D934(s32, s32);
extern void func_8031D564(s32, s32);
extern void func_8031D604(s32, s32);
extern void func_8031D6FC(s32, s32);
void func_8031D148(s32 arg0, s32 arg1) {
    func_800AC384(0x1F);
    if (arg1 == D_8020C038) {
        switch (D_8035FA38) {
        case 0: func_8031D27C(arg0, arg1); break;
        case 1: func_8031D424(arg0, arg1); break;
        case 2: func_8031D4C4(arg0, arg1); break;
        case 3: func_8031D7F4(arg0, arg1); break;
        case 4: func_8031D894(arg0, arg1); break;
        case 5: func_8031D934(arg0, arg1); break;
        case 6: func_8031D564(arg0, arg1); break;
        case 7: func_8031D604(arg0, arg1); break;
        case 8: func_8031D6FC(arg0, arg1); break;
        }
    } else {
        switch (D_8035FA40) {
        case 0: func_8031D604(arg0, arg1); break;
        case 1: func_8031D6FC(arg0, arg1); break;
        }
    }
}
