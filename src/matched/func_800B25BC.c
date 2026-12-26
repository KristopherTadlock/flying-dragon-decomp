typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    char pad0[0x278]; void *f278;
    char pad27C[0x286 - 0x27C]; s16 f286; char pad288[2]; s16 f28A; s16 f28C; s16 f28E; s16 f290; s16 f292; s16 f294; char pad296[2]; s16 f298;
} S;
typedef struct { u8 r; u8 g; u8 b; } C;
extern s32 D_80122464;
extern C D_8012A160[][3][4];
extern s32 D_8012A2C8[];
extern s16 D_8012A324[];
extern f32 D_801356A4;
void func_800B25BC(S *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 scale;
    C *src;
    if (D_80122464 != 0) {
        scale = 1.0f - ((f32)D_80122464 * D_801356A4) / 192.0f;
    } else {
        scale = 1.0f;
    }
    if (arg1 < 4) {
        src = &D_8012A160[D_8012A2C8[arg3]][arg2][arg1];
        arg0->f286 = 0xC03;
        arg0->f28C = 0x10E;
        arg0->f28A = D_8012A324[arg2];
        arg0->f290 = (u8)((u32)(src->r * scale));
        arg0->f28E = (u8)((u32)(src->g * scale));
        arg0->f294 = (u8)((u32)(src->b * scale));
        arg0->f292 = 8;
        arg0->f298 = 0;
        arg0->f278 = &arg0->f286;
    }
}
