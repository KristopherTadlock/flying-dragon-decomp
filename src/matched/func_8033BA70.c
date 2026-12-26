typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;
struct Obj { s32 count; s16 (*arr)[2]; };
void func_8033B6C4(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8033B734(s32);
void func_8033BA70(struct Obj *a0, s32 a1, s32 a2) { s32 i; s32 off; if (a2 == 0) {
        func_8033B6C4(0, a0->arr[a1][0], a0->arr[a1][1], 8, 16, 0x368, 0, 0x76, -32768, 1024, 1024);
        for (i = 1, off = 8; i < a0->count; i++, off += 8) {
            func_8033B6C4(i, (s16)(a0->arr[a1][0] + off), a0->arr[a1][1], 8, 16, 0x370, 0, 0x76, -32768, 1024, 1024);
        }
        func_8033B6C4(i, (s16)(a0->arr[a1][0] + i * 8), a0->arr[a1][1], 8, 16, 0x378, 0, 0x76, -32768, 1024, 1024);
    } else {
        for (i = 0; i <= a0->count; i++) func_8033B734(i);
    }
}
