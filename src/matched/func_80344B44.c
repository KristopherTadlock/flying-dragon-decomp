typedef int s32;
extern s32 gamePadPressed; extern s32 D_8035FB14;
void func_80344F24(s32,s32,s32,s32);
void func_80344B44(void)
{
    if (gamePadPressed & 0x03000300) {
        if (gamePadPressed & 0x02000200) {
            D_8035FB14--;
            if (D_8035FB14 < 0) D_8035FB14 = 0x65;
        } else {
            D_8035FB14++;
            if (D_8035FB14 >= 0x66) D_8035FB14 = 0;
        }
    }
    func_80344F24(0x16, 0x15, 3, D_8035FB14);
}
