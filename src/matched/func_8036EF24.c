typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 D_80376090;
extern u8 D_80215DC0[];
extern u8 D_80215DC8[];
void func_8036E5D4(s32,s32);
void func_8036EF24(void) {
 u8 *p;
 s32 m;
 p = D_80215DC0; do {
 if (*p != 0xFF) {
 func_8036E5D4(D_80376090, 0);
 D_80376090++;
 m = 0x80;
 do {
 func_8036E5D4(D_80376090, p[0] & m);
 D_80376090++;
 m >>= 1;
 } while (m != 0);
 m = 8;
 do {
 func_8036E5D4(D_80376090, p[1] & m);
 D_80376090++;
 m >>= 1;
 } while (m != 0);
 } else {
 func_8036E5D4(D_80376090, 1);
 D_80376090++;
 }
 p += 2;
 } while (p != D_80215DC8);
}
