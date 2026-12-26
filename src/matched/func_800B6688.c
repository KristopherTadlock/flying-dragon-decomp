typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 a; s16 b; s16 c; s16 d; } Src;
typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; s16 f8; s16 fA; s8 fC; s8 fD; s8 fE; u8 fF; } Dst;
extern Src D_8012AB10[]; extern Dst D_80209070[];
extern s32 D_8016B514; extern s32 D_8013FA0C; extern s32 D_80209060; extern s32 D_80209064; extern s32 D_8020AD40;
void func_800B6688(void) {
 s32 i; Dst *p; Src *q;
 for (i = 0; i < 10; i++) { D_80209070[i].f0 = 0; D_80209070[i].fF = 0xF0; }
 if (D_8016B514 != 0) {
  if (D_8013FA0C == 0) {
   D_80209060 = 0x6E;
   q = &D_8012AB10[0];
for (i = 0; i < 4; i++) {
 D_80209070[i].f0 = 1; D_80209070[i].f6 = 0x18; D_80209070[i].f8 = 0; D_80209070[i].fA = 0xE;
 D_80209070[i].f4 = q[i].a ; D_80209070[i].fC = q[i].b ; D_80209070[i].fD = q[i].c ; D_80209070[i].fE = q[i].d;
}
   D_80209064 = 0x32;
   if (D_8020AD40 == 0) { q = &D_8012AB10[8];
for (i = 8; i < 10; i++) {
 D_80209070[i].f0 = 1; D_80209070[i].f6 = 0x27; D_80209070[i].f8 = 0; D_80209070[i].fA = 8;
 D_80209070[i].f4 = q[i - 8].a ; D_80209070[i].fC = q[i - 8].b ; D_80209070[i].fD = q[i - 8].c ; D_80209070[i].fE = q[i - 8].d;
} }
  } else {
   D_80209060 = 0x6E;
   q = &D_8012AB10[4];
for (i = 0; i < 4; i++) {
 D_80209070[i].f0 = 1; D_80209070[i].f6 = 0x16; D_80209070[i].f8 = 0; D_80209070[i].fA = 0xE;
 D_80209070[i].f4 = q[i].a ; D_80209070[i].fC = q[i].b ; D_80209070[i].fD = q[i].c ; D_80209070[i].fE = q[i].d;
}
   D_80209064 = 0x3E;
   q = &D_8012AB10[10];
for (i = 8; i < 10; i++) {
 D_80209070[i].f0 = 1; D_80209070[i].f6 = 0xDA; D_80209070[i].f8 = 0; D_80209070[i].fA = 7;
 D_80209070[i].f4 = q[i - 8].a ; D_80209070[i].fC = q[i - 8].b ; D_80209070[i].fD = q[i - 8].c ; D_80209070[i].fE = q[i - 8].d;
}
  }
 }
}
