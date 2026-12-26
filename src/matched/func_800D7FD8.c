typedef signed int s32;
typedef struct {
    char pad0[0x3C];
    unsigned char unk3C;
    char pad3D[0x2AF];
    unsigned char unk2EC;
    char pad2ED[0x1AB];
    unsigned char unk498;
    char pad499[0x2AF];
    unsigned char unk748;
} S;
typedef struct { char pad[0x45C]; } T;
void func_8009B2A4(s32, void *);
void func_800D7EBC(T *);
void func_800D8C18(s32, s32);
extern char D_8020B4A0;
extern char D_8020B610;
extern S D_8020B780;
extern s32 D_8020FED4;
void func_800D7FD8(s32 arg0, s32 arg1, s32 arg2) {
    func_8009B2A4(D_8020B780.unk3C * 2 + 6, &D_8020B4A0);
    func_8009B2A4(D_8020B780.unk498 * 2 + 7, &D_8020B610);
    if (D_8020FED4 != 0) {
        if (arg2 == 0) {
            func_800D8C18(arg0, arg1);
            return;
        }
        func_800D7EBC(&((T *)&D_8020B780)[arg0]);
        return;
    }
    D_8020B780.unk2EC = D_8020B780.unk748 = 0xFF;
}
