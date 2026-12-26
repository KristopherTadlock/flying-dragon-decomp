typedef int s32;
extern s32 D_8035FB48; extern s32 D_8035FB4C; extern s32 D_8035FB50;
void func_803433B0(void);
s32 func_80340EC4(void)
{
    s32 v;
    s32 r;
    func_803433B0();
    v = D_8035FB48;
    if (v >= 3) r = 6;
    else if (v >= 2) r = 5;
    else {
        r = v + D_8035FB4C;
        if (r >= 4) r = 4;
        else if (r >= 2) r = 3;
        else if (r + D_8035FB50 >= 6) r = 2;
        else r = 1;
    }
    return r;
}
