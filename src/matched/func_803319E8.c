typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
struct Dest { char pad[0x3F8E]; u8 cell[11][66]; };
struct Src { u8 data[100]; };
struct Idx { s32 v[4]; };
extern s32 D_8020C038; extern s32 D_8035EB5C; extern struct Idx D_8035EBD0[];
extern struct Src D_8035EC68[]; extern struct Src D_8035ED30[]; extern struct Src D_8035EE00[];
extern struct Dest D_8020FE80;
extern void gameUpdateStateChecksum(struct Dest *);
void func_803319E8(void) {
    s32 i; s32 val; u8 tmp; u8 tmp2; s32 c; s32 e;
    c = D_8020C038; e = D_8035EB5C;
    for (i = 0; i < 4; i++) {
        val = D_8035EBD0[c].v[i];
        if (val != 0) {
            switch (i) {
            case 0: tmp = D_8035EC68[c].data[val - 1];
                tmp2 = D_8020FE80.cell[c][e * 6 + 0];
                D_8035EBD0[c].v[i] = 0;
                D_8020FE80.cell[c][e * 6 + 0] = tmp;
                D_8035EC68[c].data[val - 1] = tmp2; break;
case 1: tmp = D_8035ED30[c].data[val - 1];
                tmp2 = D_8020FE80.cell[c][e * 6 + 1];
                D_8035EBD0[c].v[i] = 0;
                D_8020FE80.cell[c][e * 6 + 1] = tmp;
                D_8035ED30[c].data[val - 1] = tmp2; break;
case 2: tmp = D_8035EE00[c].data[val - 1];
                tmp2 = D_8020FE80.cell[c][e * 6 + 2];
                D_8035EBD0[c].v[i] = 0;
                D_8020FE80.cell[c][e * 6 + 2] = tmp;
                D_8035EE00[c].data[val - 1] = tmp2; break;
case 3: tmp = D_8035EE00[c].data[val - 1];
                tmp2 = D_8020FE80.cell[c][e * 6 + 3];
                D_8035EBD0[c].v[i] = 0;
                D_8020FE80.cell[c][e * 6 + 3] = tmp;
                D_8035EE00[c].data[val - 1] = tmp2; break;

            }
        }
    }
    gameUpdateStateChecksum(&D_8020FE80);
}
