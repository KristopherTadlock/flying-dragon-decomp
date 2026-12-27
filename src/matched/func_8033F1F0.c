typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct Item1 { u16 f[6]; u8 pad[6]; };
struct Player1 { struct Item1 items[100]; };
struct Big1 { u8 pad[0x4252]; struct Player1 players[4]; };
struct Item2 { u16 f[6]; u8 pad[2]; };
struct Player2 { struct Item2 items[100]; };
struct Big2 { u8 pad[0x4AE8]; struct Player2 players[4]; };
extern s32 D_8020C038;
extern struct Big1 D_8020FE80;
s32 func_8033F1F0(u16 *arg0, s32 arg1) {
    s32 i;
    if (arg1 < 100) {
        for (i = 0; i < 6; i++) arg0[i] = D_8020FE80.players[D_8020C038].items[arg1].f[i];
    } else if (arg1 < 200) {
        for (i = 0; i < 6; i++) arg0[i] = ((struct Big2 *)&D_8020FE80)->players[D_8020C038].items[arg1].f[i];
    } else {
        for (i = 0; i < 6; i++) {
            arg0[i] = 0xA8;
        }
    }
    arg0[i] = 0xFFFE;
    return i;
}
