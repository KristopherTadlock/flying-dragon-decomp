typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
extern s32 func_8036E64C(s32); extern s32 D_80376090;
void func_8036ED78(s32 a0, s32 a1, u8 *a2) {
 s32 acc;
 s32 i;
 s32 j;
 s32 v;
 s32 c;
 v = func_8036E64C(D_80376090);
 D_80376090++;
 if (v == 0) {
  for (acc = 0, i = 0; i < 15; i++) {
   acc = func_8036E64C(D_80376090) + acc * 2;
   D_80376090++;
  }
 } else {
  acc = 0;
 }
 for (c = 0xB9, i = 0; i < 15;) {
  a2[i] = (acc & 1) ? c : 0xFF;
  i++;
  c++;
  acc >>= 1;
 }
}
