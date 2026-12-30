typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct Dest { char pad[0x3F8E]; u8 cell[11][66]; };
struct Src { u8 data[100]; };
struct Idx { s32 v[4]; };
extern struct Dest D_8020FE80;
extern struct Src D_8035EC68[];
extern struct Src D_8035ED30[];
extern struct Src D_8035EE00[];
extern struct Idx D_8035EBD0[];
extern void gameUpdateStateChecksum(struct Dest *);
void func_80349224(s32 arg0, s32 arg1) {
    s32 i; u8 val;
    for (i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            val = D_8035EC68[arg0].data[D_8035EBD0[arg0].v[i]];
            D_8020FE80.cell[arg0][arg1 * 6] = val;
            break;
        case 1:
            val = D_8035ED30[arg0].data[D_8035EBD0[arg0].v[i]];
            D_8020FE80.cell[arg0][arg1 * 6 + 1] = val;
            break;
        case 2:
            val = D_8035EE00[arg0].data[D_8035EBD0[arg0].v[i]];
            D_8020FE80.cell[arg0][arg1 * 6 + 2] = val;
            break;
        case 3:
            val = D_8035EE00[arg0].data[D_8035EBD0[arg0].v[i]];
            D_8020FE80.cell[arg0][arg1 * 6 + 3] = val;
            break;
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
