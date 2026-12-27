typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
typedef struct { u16 f0; u16 f2; u16 f[6]; u16 f10; } Item;
typedef struct { u8 ids[4]; char pad[2]; } Sub;
typedef struct {
    char pad0[0x11D4];
    u16 arr[2][6];
    char pad1[0x3F8E - 0x11D4 - 0x18];
    Sub sub[2][11];
    char pad2[0x424E - 0x3F8E - 0x84];
    Item items[2][100];
} Big;
extern s32 D_8020C038;
extern Big D_8020FE80;
s32 func_8034B194(u8 arg0, u8 arg1) {
    s32 sel;
    u8 id0; u8 id1; u8 id2; u8 id3;
    id0 = D_8020FE80.sub[D_8020C038][arg1].ids[0];
    id1 = D_8020FE80.sub[D_8020C038][arg1].ids[1];
    id2 = D_8020FE80.sub[D_8020C038][arg1].ids[2];
    id3 = D_8020FE80.sub[D_8020C038][arg1].ids[3];
    if (arg0 == D_8020FE80.items[D_8020C038][id0].f0) { sel = id0; goto found; }
    if (arg0 == D_8020FE80.items[D_8020C038][id1].f0) { sel = id1; goto found; }
    if (arg0 == D_8020FE80.items[D_8020C038][id2].f0) { sel = id2; goto found; }
    if (arg0 == D_8020FE80.items[D_8020C038][id3].f0) { sel = id3; goto found; }
    return 0;
found:
    {
        s32 k;
        for (k = 0; k < 6; k++) {
            if (D_8020FE80.items[D_8020C038][sel].f[k] != D_8020FE80.arr[D_8020C038][k]) return 0;
        }
    }
    return 1;
}
