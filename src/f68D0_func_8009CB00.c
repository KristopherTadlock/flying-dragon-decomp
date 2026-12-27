#include "common.h"

      
struct G_func_8009CB00 { s32 w0; s32 w1; };
extern struct G_func_8009CB00 *D_801696C8_func_8009CB00;
extern s32 D_127DB0;
extern s32 D_127DD0;
extern s32 D_127DD8;
extern s32 D_127E60;
extern s32 D_127EF0;
extern s32 D_127F80;
extern u32 D_8012242C_func_8009CB00;
extern u32 D_80122430_func_8009CB00;
extern u32 D_80122434_func_8009CB00;
extern u32 D_80122438_func_8009CB00;
void func_8009CB00(s32 arg0) {
    { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0xBC000006; _g->w1 = 0; }
    { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DB0; }
    switch (arg0) {
    case 0:
        { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD0; }
        break;
    case 1:
        { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127DD8; }
        break;
    case 2:
        { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127E60; }
        break;
    case 3:
        { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127EF0; }
        break;
    case 4:
        { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0x06000000; _g->w1 = (s32) &D_127F80; }
        break;
    }
    { struct G_func_8009CB00 *_g = D_801696C8_func_8009CB00++; _g->w0 = 0xED000000 | (((s32) ((f32) D_8012242C_func_8009CB00 * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) D_80122430_func_8009CB00 * 4.0f) & 0xFFF); _g->w1 = (((s32) ((f32) (D_80122434_func_8009CB00 - 1) * 4.0f) & 0xFFF) << 12) | ((s32) ((f32) (D_80122438_func_8009CB00 - 1) * 4.0f) & 0xFFF); }
}
