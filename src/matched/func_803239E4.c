typedef int s32;
extern s32 gamePadPressed;
extern s32 gamePad2Pressed;
extern s32 D_8035FA54;
extern s32 D_8035FB10;
extern s32 D_8035FADC;
extern s32 D_8035FA4C;
void gamePlaySound(s32);
void func_803247BC(s32);
void func_803239E4(void) {
    s32 buttons;
    buttons = gamePadPressed | gamePad2Pressed;
    if (buttons & 0x800) {
        gamePlaySound(0x1F);
        func_803247BC(1);
        if (D_8035FA54 == 0) {
            D_8035FA54 = 1;
        }
        D_8035FA54--;
        func_803247BC(0);
    } else if (buttons & 0x400) {
        gamePlaySound(0x1F);
        func_803247BC(1);
        D_8035FA54++;
        if (D_8035FA54 == 3) {
            D_8035FA54 = 2;
        }
        func_803247BC(0);
    } else if (buttons & 0x8000) {
        gamePlaySound(0x1F);
        D_8035FADC = D_8035FB10 = 0;
        D_8035FA4C++;
    }
}
