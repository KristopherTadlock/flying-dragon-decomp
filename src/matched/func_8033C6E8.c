typedef int s32;
extern s32 D_802082A4;
extern char D_80208290[];
extern char D_8035651C[];
extern s32 D_8035AD0C;
extern void func_8033B734(s32);
extern void func_80099650(s32);
extern void func_800AE9E4(void);
extern void func_800AE02C(void);
extern void func_80098A80(s32, s32);
extern void gameWaitFrames(s32);
extern void func_800A0374(s32);
extern void func_800C1F70(char *, s32, s32, s32, s32, s32, s32);
extern void func_8033C7CC(s32);
extern void func_8033BA70(char *, s32, s32);
extern void func_8033B754(s32);
extern void func_800995AC(s32, s32);
void func_8033C6E8(s32 a0)
{
    s32 i;
    for (i = 0; i < 0x40; i++) {
        func_8033B734(i);
    }
    func_80099650(0x30);
    D_802082A4 = 0;
    func_800AE9E4();
    func_800AE02C();
    func_80098A80(0, 0);
    gameWaitFrames(1);
    func_800A0374(6);
    func_800C1F70(D_80208290, 4, 0x17, 0x8010, 0, 3, 0);
    func_8033C7CC(a0);
    func_8033BA70(D_8035651C, D_8035AD0C, 0);
    func_8033B754(0);
    D_802082A4 = 1;
    func_800995AC(1, 0x30);
}
