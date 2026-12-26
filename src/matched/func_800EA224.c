typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef float f32;typedef double f64;

typedef struct{char pad[0x78];u8 f78;}A;
typedef struct{char pad[0x130];u16 f130;char pad2[0x5E];s32 f190;}B;
typedef struct{char pad[0x28];u8 f28;char pad2[0x19];s16 f42;char pad3[0x5F];u8 fA3;}C;
extern A *D_8020AD64; extern B *D_8020AD5C; extern C *D_8020AD60;
extern s32 D_8020FED8; extern s32 D_8020C104;
void func_800E0E28(); void func_800ED978(); s32 func_800F286C();
void func_800EA224(void){
u8 t; A *p;
func_800E0E28();
p=D_8020AD64;
t=p->f78;
if(t&8){
if(D_8020AD5C->f130!=0&&D_8020AD5C->f190+1>=D_8020AD5C->f130){
p->f78=t&0xF7;
func_800ED978(0xA4,p,t);
}
}else{
if(D_8020AD5C->f130!=0&&D_8020AD5C->f190+1>=D_8020AD5C->f130){
if(D_8020AD60->fA3&0x40){
if(D_8020FED8!=1||D_8020C104!=0||D_8020AD60->f28!=0x20) p->f78=t|8;
}else if((D_8020AD60->f42&0x100)&&func_800F286C(0xF,p,t)!=1){
p=D_8020AD64; p->f78|=8;
}
}
}
}
