typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32; typedef double f64;
typedef struct { s8 pad[0x3F8E]; u8 unk3F8E; u8 unk3F8F; u8 unk3F90; u8 unk3F91; } Big;
typedef struct { s8 pad[6]; } E;
typedef struct { E e[11]; } Row;
extern E D_8020FE80[][11]; void func_800A1CF4(E *);
void func_800C5B6C(s32 arg0, s32 arg1) {
 s32 i; s32 j; Big *p; s32 v = arg1;
 for(i=0;i<4;i++) for(j=0;j<0xB;j++) switch(i) {
case 0: p = (Big *)&D_8020FE80[arg0][j]; if (v == p->unk3F8E) p->unk3F8E = 0xFF; break;
case 1: p = (Big *)&D_8020FE80[arg0][j]; if (v == p->unk3F8F) p->unk3F8F = 0xFF; break;
case 2: p = (Big *)&D_8020FE80[arg0][j]; if (v == p->unk3F90) p->unk3F90 = 0xFF; break;
case 3: p = (Big *)&D_8020FE80[arg0][j]; if (v == p->unk3F91) p->unk3F91 = 0xFF; break;
 }
 func_800A1CF4(&D_8020FE80[0][0]);
}