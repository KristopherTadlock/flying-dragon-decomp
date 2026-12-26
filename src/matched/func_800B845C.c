typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

extern s32 D_8020FED4;
extern u16 *D_8012B9E8[];
extern u16 *D_8012C0E0[];
u16 func_800B845C(s32 a,s32 b){ u16 r; if(D_8020FED4!=0){r=D_8012C0E0[a][b];}else{r=D_8012B9E8[a][b];} return r; }