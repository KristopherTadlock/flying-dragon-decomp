typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Range { s32 start; s32 end; };
struct Inner { u8 pad[8]; u16 *palette; }; /* TextureDesc view */
struct Mid { u8 pad[0x10]; struct Inner *desc; }; /* TilemapLayer view */
struct State { struct Mid *unk0; s32 unk4; };
extern struct Range D_8035297C[];
s32 func_80122324(s32);
s32 gameLzDecompress(s32, s32, s32);
void gameTilemapLayerInit(struct Mid *, void *, s16, s16, s16, s16, s16, s16, s16, s16);
void gameLoadTextureDescSlot(s32 arg0, struct Mid **arg1, s32 arg2, struct State *arg3) {
    s32 i;
    struct Mid *mid;
    s32 start;
    s32 diff;
    struct Range *range;
    u16 *p;
    range = &D_8035297C[arg0];
    start = range->start;
    diff = range->end - start;
    if (*arg1 == 0) {
        arg3->unk0 = (struct Mid *)func_80122324(0x10518);
        arg3->unk4 = 0;
    }
    mid = &arg3->unk0[arg3->unk4];
    i = (s32)arg3->unk0 + arg3->unk4 * 0x8278 + 0x28;
    arg3->unk4 = (arg3->unk4 + 1) & 1;
    gameLzDecompress(start, i, diff);
    gameTilemapLayerInit(mid, (void *)i, 0, 0, 0, 0, 0, 0, 0x400, 0x400);
    if (arg0 < 9 || arg0 == 20) {
        if (arg2 != 0) {
            p = mid->desc->palette;
            arg0 = 0;
            while (arg0 < 255) {
                *p++ = 0x843;
                arg0++;
            }
        }
    } else if (arg2 != 0) {
        p = mid->desc->palette;
        p++;
        arg0 = 0;
        while (arg0 < 255) {
            *p++ = 0x843;
            arg0++;
        }
    }
    *arg1 = mid;
}
