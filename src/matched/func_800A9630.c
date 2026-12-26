typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
struct B { char pad0[0x30]; s16 unk30; char pad32[8]; u8 unk3A; u8 unk3B; u8 unk3C; char pad3D[0x133]; s32 unk170; char pad174[0x2E8]; };
extern struct B D_8020B780[];
extern s32 D_8020FED4;
extern u8 D_8012945B[];
extern s32 D_8013F974;
extern s32 D_8013F980;
extern s32 D_801224C0;
void func_8009BB2C(s32, s32, f32, f32);
s32 func_80098B28();
void func_80098E8C();
void func_80098A80();
void func_800AB910();
void func_80096450();
void func_800AB9B4();
void func_800A2180();
void func_80098E70();
void func_800A9630(s32 arg0) {
    struct B *b;
    s32 s0;
    s32 v0;
    s32 a2;
    if (D_8020FED4 == 0) {
        func_8009BB2C(0, 0, 1.0f, 1.0f);
    }
    if (D_8020FED4 == 0) {
        b = &D_8020B780[arg0];
        s0 = b->unk3C * 3;
        if (s0 >= 0x1C) {
            s0 = 0x25;
        }
        if (b->unk170 == b->unk30) {
            s0 += 0x64;
        } else {
            a2 = (func_80098B28() & 1) ? 1 : 2;
            v0 = arg0 ? D_8013F980 : D_8013F974;
            if (v0 == 0xE) {
                a2 = 0;
            }
            if (v0 == 5) {
                a2 = 1;
            }
            if (v0 == 9) {
                a2 = 2;
            }
            s0 += a2 + 0x64;
        }
    } else {
        b = &D_8020B780[arg0];
        s0 = D_8012945B[b->unk3C];
    }
    s0 = b->unk3A * 0x64 + s0;
    a2 = (((u8 *) (D_801224C0 + arg0 * 0x2D8))[0x2C2] & 0xF) * 4;
    func_80098E8C();
    func_80098A80(0, 0);
    func_800AB910(0x32);
    func_80096450(1);
    func_800AB9B4();
    func_800A2180(s0, 6, a2, 0);
    func_800AB910(0x36);
    func_80096450(1);
    func_800AB9B4();
    func_80098E70(1);
}
