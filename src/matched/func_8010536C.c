typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;

typedef struct { char pad[5]; u8 lat; u8 pgs; u8 rls; u8 pwd; u8 domain; } Handle;
extern Handle D_8020D620; extern Handle D_8020D698;
#define IO_READ(a) (*(volatile u32 *)(a))
void func_8010536C(void) {
    D_8020D620.lat = IO_READ(0xA4600014);
    D_8020D620.pwd = IO_READ(0xA4600018);
    D_8020D620.pgs = IO_READ(0xA460001C);
    D_8020D620.rls = IO_READ(0xA4600020);
    D_8020D620.domain = 0;
    D_8020D698.lat = IO_READ(0xA4600024);
    D_8020D698.pwd = IO_READ(0xA4600028);
    D_8020D698.pgs = IO_READ(0xA460002C);
    D_8020D698.rls = IO_READ(0xA4600030);
    D_8020D698.domain = 1;
}
