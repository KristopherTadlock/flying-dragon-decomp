typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Inner { s32 x; s32 y; u16 a; u16 b; };
struct G { s32 pad[0x19]; s32 idx; s32 pad2[0x3D]; s32 f15C; s32 pad3[2]; s32 f168; };
struct Out { u8 pad[0xAC]; s16 fAC; };
extern struct G D_8020FE80;
s32 func_80372210(struct Out *arg0, s32 arg1) {
    s32 v; s32 val; struct Inner *q;
    if (arg1 == 0) v = D_8020FE80.f15C; else v = D_8020FE80.f168;
    if (v >= 20) v = 8;
    q = (struct Inner *)((u8 *)&D_8020FE80 + arg1 * 0x78C + v * 0x5C + D_8020FE80.idx * 0x24 + 0x184);
    val = q->x + q->y;
    if (q->x >= 1000000000 || q->y < -999999999) {
        if (val >= 0) { q->x = val; q->y = 0; } else { q->x = 0; q->y = val; }
    }
    if (val > 40) val = 40; if (val < -40) val = -40;
    if (q->a >= 20) val = ((q->b * 100 / q->a) * 2 - 100) / 10 + val;
    if (val > 40) val = 40; if (val < -40) val = -40;
    arg0->fAC = val;
    return val;
}
