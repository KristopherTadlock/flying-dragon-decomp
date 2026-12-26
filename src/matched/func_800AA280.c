typedef unsigned char u8;
extern char D_80181DD0; extern char D_80181DE8; extern char D_80181E50;
void func_80103990(); void func_80104160(); void func_801053E0();
u8 func_800AA280(void) {
    u8 c;
    func_80103990(&D_80181DD0, &D_80181DE8, 1);
    func_80104160(5, &D_80181DD0, 0);
    func_801053E0(&D_80181DD0, &c, &D_80181E50);
    return c;
}
