typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s16 unk0; char pad[22]; } Ent;
extern Ent D_8035E168[];
void func_803418AC(s32 arg0, s32 arg1) { D_8035E168[arg0].unk0 = arg1; }
