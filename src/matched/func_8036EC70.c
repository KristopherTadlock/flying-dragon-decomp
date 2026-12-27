typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct S { u8 pad[0x5B4E]; u8 f[4][11][15]; }; extern struct S D_8020FE80;
extern s32 D_80376090; extern void func_8036E5D4(s32, s32);
void func_8036EC70(s32 arg0, s32 arg1) {
s32 i; s32 mask; u32 v;
arg1 -= 9;
mask=0; i=0; do{ v=D_8020FE80.f[arg0][arg1][i]; if(v==0xFF) {} else mask|=1<<(v+7); i++; }while(i<15);
    if (mask != 0) {
        func_8036E5D4(D_80376090, 0); D_80376090++;
        for (i = 0x4000; i != 0; i >>= 1) { func_8036E5D4(D_80376090, mask & i); D_80376090++; }
    } else { func_8036E5D4(D_80376090, 1); D_80376090++; }
}
