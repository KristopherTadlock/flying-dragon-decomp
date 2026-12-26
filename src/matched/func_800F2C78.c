struct S { char pad[0x2F0]; int f2F0; int f2F4; int f2F8; };
extern struct S *D_8020AD60;
int func_800F2C78(int a0,int a1){
 switch(a0){
 case 0: if(D_8020AD60->f2F0>=a1) goto zero; return 1;
 case 1: if(D_8020AD60->f2F4>=a1) goto zero; return 1;
 case 2: if(D_8020AD60->f2F8>=a1) goto zero; return 1;
 default: return 1;
 }
 zero: return 0;
}
