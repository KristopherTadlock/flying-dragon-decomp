typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct A { char pad174[0x174]; s32 f174; char pad3FC[0x284]; s32 f3FC; };
struct B { char pad14[0x14]; s16 f14; char pad190[0x17A]; s32 f190; char pad2F0[0x15C]; s32 f2F0; };
struct C { char pad3[3]; u8 f3; u8 f4; char pad188[0x183]; s32 f188; char pad1D0[0x44]; s32 f1D0; };
extern struct A *D_8020AD74;
extern struct B *D_8020AD64;
extern struct C *D_8020AD60;
extern s32 D_80122488;
extern u8 D_8012F688[];
extern s32 D_8020FED4;
s32 func_80098B58();
void func_800D1ACC(void) {
    s32 d0;
    s32 a1;
    s32 idx;
    idx = ((D_8020AD74->f174 << 3) & 0xF8) + (D_80122488 & 7);
    a1 = D_8012F688[idx] / 2 - 1;
    if (a1 < 0) {
        a1 = 0;
    }
    if (D_8020AD64->f2F0 & 0x1000000) {
        a1 += D_8020AD74->f3FC + 5;
    }
    if (D_8020AD64->f2F0 & 0x2000000) {
        a1 += D_8020AD74->f3FC * 2 + 5;
    }
    if (D_8020AD64->f190 == 2 || (D_8020AD64->f190 == 4 && (D_8020AD60->f1D0 & 0x8000))) {
        a1 -= func_80098B58(10) * 4;
        if (a1 < 0) {
            a1 = 0;
        }
    }
    if (D_8020AD64->f190 == 3 || (D_8020AD64->f190 == 4 && (D_8020AD60->f1D0 & 0x4000))) {
        a1 += func_80098B58(10) * 4;
    }
    D_8020AD60->f4 = a1;
    if (D_8020FED4 == 0) {
        D_8020AD60->f4 <<= 1;
    }
    if (D_8020AD64->f14 == 3 || D_8020AD64->f14 == 10 || D_8020AD64->f14 == 0x3B) {
        D_8020AD60->f4 = 0;
    }
    if (D_8020AD60->f4 != 0) {
        D_8020AD60->f3 = 1;
        D_8020AD60->f4 /= 2;
        if (D_8020AD60->f4 == 0) {
            D_8020AD60->f3 = 0;
        }
    } else {
        D_8020AD60->f3 = 0;
    }
    if (D_8020AD60->f4 != 0 || D_8020AD60->f3 != 0) {
        D_8020AD60->f188 = 9;
    }
}
