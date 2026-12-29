typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
/* B = TilemapDesc view (texture-desc chunk cloned per cellmap layer) */
typedef struct B { s32 *cells; s32 tile_recs; s32 palette; s32 texture; s32 tex_width_unk12; u8 w; u8 h; u8 tile_w; u8 tile_h; } B;
/* A = TilemapLayer view (0x14-byte alloc: desc is the last field) */
typedef struct A { s32 f0; s32 f4; s16 f8; s16 fA; s32 fC; B *desc; } A;
extern A D_80375CF8;
extern u8 D_80375D10[];
extern A *D_80375D28[];
extern A *D_80375D44;
extern A *D_80375D48[];
extern s32 D_80373998[][2];
s32 gameLoadOv0LayerChunk(s32, void *);
void *func_80122324(s32);
s32 gameLzDecompress(s32, s32, s32);
void gameLoadOv0CellmapLayers(void) {
    s32 i;
    A *a;
    B *b;
    gameLoadOv0LayerChunk(6, &D_80375CF8);
    gameLoadOv0LayerChunk(7, D_80375D10);
    D_80375CF8.desc->w = 0x14;
    D_80375CF8.desc->h = 0xF;
    D_80375CF8.desc->tile_w = 0x10;
    D_80375CF8.desc->tile_h = 0x10;
    for (i = 0; i < 8; i++) {
        a = func_80122324(0x14);
        b = func_80122324(0x18);
        *a = D_80375CF8;
        *b = *D_80375CF8.desc;
        a->desc = b;
        a->desc->cells = func_80122324(0x258);
        gameLzDecompress(D_80373998[i][0] | 0, (s32)a->desc->cells, D_80373998[i][1] - D_80373998[i][0]);
        D_80375D28[i] = a;
        if (i != 7) {
            a->fA = 8;
        }
    }
}
