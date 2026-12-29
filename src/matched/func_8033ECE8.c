typedef int s32; typedef unsigned short u16;
u16 *gameLoadTextArchiveStream(s32);
void func_801223E8(u16 *);
void func_8033ECE8(u16 *arg0)
{
    u16 *src;
    s32 i;
    src = gameLoadTextArchiveStream(5);
    for (i = 0; i < 0x3F; i++) {
        arg0[i] = src[i];
        if (src[i] == 0xFFFC) break;
    }
    arg0[i] = 0xFFFE;
    func_801223E8(src);
}
