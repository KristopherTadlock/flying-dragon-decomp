
typedef struct { char pad[4]; int f4; } A;
typedef struct { char pad[0x43]; unsigned char f43; } B;
extern A *D_8020AD5C;
extern B *D_8020AD60;
int func_800D6020(void);
int func_800F286C(int);
void func_800ED978(int);
int func_800E6CDC(void) {
    if (func_800D6020() == 0) {
        if (D_8020AD5C->f4 == 255 || D_8020AD5C->f4 == 8) {
            if (D_8020AD60->f43 & 0x80) {
                if (func_800F286C(0x1A) != 1) {
                    if (D_8020AD5C->f4 == 255) {
                        func_800ED978(0x8F);
                    } else {
                        func_800ED978(0x8D);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
