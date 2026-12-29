typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
#define NULL ((void*)0)
typedef struct Acmd { u32 w0; u32 w1; } Acmd;

typedef struct Fx { s16 f0; s16 f2; char pad[0x24]; void *f28; s32 f2C; } Fx;
u32 func_80104C50();
Acmd *func_80114BD8(Fx *fx, s32 in, s32 nsamp, Acmd *cmd) {
    Acmd *out = cmd; 
    { Acmd *_g = out++; _g->w0 = 0x08000000 | (in & 0xFFFF); _g->w1 = ((in & 0xFFFF) << 16) | ((nsamp * 2) & 0xFFFF); }
    { Acmd *_g = out++; _g->w0 = 0x0B000020; _g->w1 = func_80104C50((char *)fx + 8); }
    { Acmd *_g = out++; _g->w0 = 0x0E000000 | ((fx->f2C & 0xFF) << 16) | (fx->f2 & 0xFFFF); _g->w1 = func_80104C50(fx->f28); }
    fx->f2C = 0;
    return out;
}
