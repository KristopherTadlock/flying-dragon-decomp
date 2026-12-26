typedef int s32; typedef unsigned char u8;
typedef struct { u8 b[15]; } E;
typedef struct { char pad[0x5B4E]; E e[8][11]; } Big;
extern Big D_8020FE80;
s32 func_8033B49C(s32 a0,s32 a1){
 s32 i;
 s32 r;
 r=0;
 for(i=0;i<15;i++){
  if(D_8020FE80.e[a0][a1].b[i]==0xC7) r=1;
 }
 return r;
}