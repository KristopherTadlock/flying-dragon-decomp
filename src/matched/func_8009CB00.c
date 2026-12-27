typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
struct G { s32 w0; s32 w1; };
extern struct G *D_801696C8;
extern s32 D_127DB0;
extern s32 D_127DD0;
extern s32 D_127DD8;
extern s32 D_127E60;
extern s32 D_127EF0;
extern s32 D_127F80;
extern u32 D_8012242C;
extern u32 D_80122430;
extern u32 D_80122434;
extern u32 D_80122438;
void func_8009CB00(s32 arg0) {
    { struct G *_g = D_801696C8++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DB0; }
    switch (arg0) {
    case 0:
        { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD0; }
        break;
    case 1:
        { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD8; }
        break;
    case 2:
        { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127E60; }
        break;
    case 3:
        { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127EF0; }
        break;
    case 4:
        { struct G *_g = D_801696C8++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127F80; }
        break;
    }
    { struct G *_g = D_801696C8++; _g->w0 = 0xED000000 | (((s32) ((f32) D_8012242C * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122430 * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) (D_80122434 - 1) * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) (D_80122438 - 1) * 4.0f) & 0xFFF); }
}
