typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { char unk0[4]; u8 unk4; char unk5[0x17]; } Local;
typedef struct { u16 unk0; char pad[16]; } Entry;
typedef struct { Entry entries[100]; } Player;
typedef struct { u16 unk0[100]; } Sub;
typedef struct { Sub sub[11]; } Big;
extern Player D_802140CE[];
extern Big D_80212CDE[];
extern void func_800CB6A0(s32, Local *);
extern s32 func_80339D10(s32);

s32 func_8033A01C(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret;
    s32 add;
    Local local;
    if (arg2 != 0xFF) {
        ret = D_802140CE[arg0].entries[arg2].unk0;
        func_800CB6A0(ret, &local);
        ret = func_80339D10(D_80212CDE[arg0].sub[arg1].unk0[ret]);
        switch (local.unk4) {
        case 0: add = 8; break;
        case 1: add = 6; break;
        case 2: add = 4; break;
        case 3: add = 2; break;
        default: add = 0; break;
        }
        ret = add + ret;
    } else {
        ret = 0;
    }
    return ret;
}
