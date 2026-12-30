typedef unsigned char u8;
typedef int s32;
typedef struct { u8 unk0; u8 pad[3]; s32 unk4; s32 unk8; } Entry;
extern Entry D_8035AD78[][100];
extern s32 D_8035ACFC;
extern s32 D_8035E148;
extern s32 D_802082A4;
extern void gameFadeOutBlocking(s32);
extern void gameUnloadFontChunk(void);
extern void gameClearSpriteQueue(void);
extern void func_80098A80(s32, s32);
extern void gameWaitFrames(s32);
extern void func_800A0374(s32);
extern void func_8033DFCC(s32, s32, s32);
extern void func_8033D21C(s32, s32, s32, s32, s32);
extern void func_8033E150(s32, s32, s32, s32);
extern void func_8033E2AC(s32, s32, s32, s32);
extern void func_800CB6A0(s32, u8 *);
extern void func_8033E340(s32, s32, s32);
extern void func_8033E3B8(s32, s32, s32, s32);
extern void func_8033D094(s32, s32, s32, s32);
extern void func_8033CD0C(s32);
extern void gameFadeInBlocking(s32, s32);
extern void func_8033D48C(s32, s32, s32, s32);

void func_8033D544(s32 arg0, s32 arg1) {
    u8 buf[24];
    s32 pad;
    s32 var;
    s32 id;
    id = D_8035AD78[D_8035ACFC][arg0].unk0;
    if (D_8035E148 != 0) {
        var = D_8035AD78[D_8035ACFC][arg0].unk8;
    } else {
        var = id;
    }
    gameFadeOutBlocking(0x30);
    D_802082A4 = 0;
    gameUnloadFontChunk();
    gameClearSpriteQueue();
    func_80098A80(0, 0);
    gameWaitFrames(1);
    func_800A0374(7);
    func_8033DFCC(id, 3, 2);
    func_8033D21C(id, 0x18, 0x28, 0x3F, arg1);
    func_8033E150(id, 0xD, 2, D_8035E148);
    func_8033E2AC(id, 0x50, 0x10, 0x3E);
    func_800CB6A0(id, buf);
    func_8033E340(buf[0], 0xE, 5);
    func_8033E3B8(0x1B, 5, arg1, var);
    func_8033D094(id, 0xE, 8, arg1);
    func_8033CD0C(arg0);
    D_802082A4 = 1;
    gameFadeInBlocking(1, 0x30);
    func_8033D48C(id, 3, 0xF, arg1);
}
