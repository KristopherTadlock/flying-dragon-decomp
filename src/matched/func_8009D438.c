typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { u32 w0; u32 w1; } G;
typedef struct { char pad[0x58]; } A;
typedef struct { char pad[0x280]; } B;
typedef struct { char pad[0x8C0]; } C;
extern u16 D_80122450; extern s32 D_80123128; extern G *D_801696C8; extern s32 D_801696CC;
extern A D_801698D0[]; extern B D_80169980[]; extern A D_80169E80[]; extern C D_80169F30[];
void func_8009C314(s32); void func_80099130(void *); void func_801045C0();
void func_8009C1A8(void *, void *, s32, s32, s32);
void func_8009D438(void *arg0, s32 arg1) {
    G *g;
    s32 saved;
    G *base;
    saved = D_801696CC;
    if (arg1 == 0x40) {
        if (D_80122450 == 0xFF) goto block_else;
    } else if (D_80122450 != 0) {
        goto block_else;
    }
    {
        base = (G *)&D_80169980[D_80123128];
        D_801696C8 = base;
        func_8009C314(0);
        g = D_801696C8; D_801696C8 = g + 1; g->w0 = 0xE9000000; g->w1 = 0;
        g = D_801696C8; D_801696C8 = g + 1; g->w0 = 0xB8000000; g->w1 = 0;
        func_801045C0();
        func_8009C1A8(&D_801698D0[D_80123128], base, ((s32)((char *)D_801696C8 - (char *)base) >> 3) * 8, 4, arg1);
    }
    goto block_end;
block_else:
    {
        base = (G *)&D_80169F30[D_80123128];
        D_801696C8 = base;
        func_8009C314(0);
        if (arg1 == 0x40) {
            if (D_80122450 == 0xFF) {
                func_80099130(arg0);
            }
        } else {
            func_80099130(arg0);
        }
        g = D_801696C8; D_801696C8 = g + 1; g->w0 = 0xE9000000; g->w1 = 0;
        g = D_801696C8; D_801696C8 = g + 1; g->w0 = 0xB8000000; g->w1 = 0;
        func_801045C0();
        func_8009C1A8(&D_80169E80[D_80123128], base, ((s32)((char *)D_801696C8 - (char *)base) >> 3) * 8, 4, arg1);
    }
block_end:
    D_801696CC = saved;
}
