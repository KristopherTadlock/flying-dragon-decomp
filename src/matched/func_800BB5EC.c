int func_80098B28(void);
int func_800BB5EC(int a0) {
    int x = func_80098B28();
    int y = func_80098B28();
    x = (x + y) >> 8;
    if (a0 == 0) return 0;
    return x % a0;
}
