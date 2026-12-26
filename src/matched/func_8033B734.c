typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { s32 unk0; char pad[0x14]; } Item;
extern Item D_8035E158[];
void func_8033B734(s32 arg0) { D_8035E158[arg0].unk0 = 1; }
