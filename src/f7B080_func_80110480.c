#include "common.h"


typedef struct O_func_80110480{char pad[8];
void(*f8)();
}O_func_80110480;

typedef struct{O_func_80110480*f0;
char pad[0x18-4];
float f18;
int f1C;
float f20;
int f24;
char pad3[8];
int f30;
}S_func_80110480;

int func_80110480(S_func_80110480*s,int type,void*arg){char buf[8];
float f;
 switch(type){
case 1:s->f0=arg;
break;

case 4:s->f24=1;
s->f30=0;
s->f1C=0;
s->f20=0.0f;
if(s->f0)s->f0->f8(s->f0,4,0);
break;

case 9:s->f30=1;
if(s->f0)s->f0->f8(s->f0,9,0);
break;

case 7:*(int*)&f=(int)arg;
s->f18=f;
break;

case 8:s->f1C=1;
break;

default:if(s->f0)s->f0->f8(s->f0,type,arg);
break;

}return 0;
}
