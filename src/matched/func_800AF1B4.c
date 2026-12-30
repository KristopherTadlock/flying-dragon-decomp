/* Converted wave173 w1 tranche 3: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */
#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"  /* wave181 w1: local prototypes dropped */

int gameGetPressedButtons(unsigned char a){
switch(a){
case 1:return gamePadPressed;
case 2:return gamePad2Pressed;
case 3:return gamePadPressed|gamePad2Pressed;
case 4:return D_8020C038==0?gamePadPressed:gamePad2Pressed;
default:return 0;
}
}
