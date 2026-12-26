typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;

struct Src { u8 b; char pad[3]; s32 w; s32 pad2; };
struct Dst { u8 b; char pad[3]; s32 w; };
extern struct Src D_8035EC18[];
extern struct Dst D_8035F550[];
void func_8034EB6C(void) {
    D_8035F550[0].b = D_8035EC18[0].b;
    D_8035F550[0].w = D_8035EC18[0].w;
    D_8035F550[1].b = D_8035EC18[1].b;
    D_8035F550[1].w = D_8035EC18[1].w;
    D_8035F550[2].b = D_8035EC18[2].b;
    D_8035F550[2].w = D_8035EC18[2].w;
    D_8035F550[3].b = D_8035EC18[3].b;
    D_8035F550[3].w = D_8035EC18[3].w;
}
