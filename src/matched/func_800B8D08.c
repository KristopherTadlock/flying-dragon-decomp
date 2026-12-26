extern int D_802082A8;
void func_800ADAC4(int *, int, int, int, int, int);
void func_800B8D08(arg0, arg1)
int arg0;
int arg1;
{
    func_800ADAC4(&D_802082A8, 0, arg0, 0x28, 2, 0xFFFF);
    arg0 += 2;
    if (arg1 == 0) {
        if (arg0 == 0x1E) {
            arg0 = 0;
        }
        func_800ADAC4(&D_802082A8, 0, arg0, 0x28, 2, 0xFFFF);
    }
}
