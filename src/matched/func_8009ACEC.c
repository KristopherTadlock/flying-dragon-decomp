typedef signed int s32;
void func_8009A708(void);
void func_8009A954(void);
void func_8009AB24(void);
void func_8009AB60(void);
void func_8009AC04(void);
extern s32 D_80122460;
extern s32 D_8012249C;
void func_8009ACEC(void) {
    if (D_8012249C == 0) {
        switch (D_80122460) {
        case 1:
            func_8009A708();
            break;
        case 2:
            func_8009A954();
            break;
        case 3:
            func_8009AB24();
            break;
        case 4:
            func_8009AB60();
            break;
        case 5:
            func_8009AC04();
            break;
        }
    }
}
