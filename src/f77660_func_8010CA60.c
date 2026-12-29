#include "types.h"
#include "structs.h"
#include "globals.h"
#include "prototypes.h"
u32 osVirtualToPhysical_func_8010CA60(u32);
s32 func_8010CAF0_func_8010CA60(void);

/* Converted wave180 w1 tranche 10: local typedefs/externs replaced by
   shared headers; prototypes.h adopted wave181 w1 (local prototypes dropped). */

#define SP_MEM_ADDR_REG (*(volatile int *)0xA4040000)
#define SP_DRAM_ADDR_REG (*(volatile int *)0xA4040004)
#define SP_RD_LEN_REG (*(volatile int *)0xA4040008)
#define SP_WR_LEN_REG (*(volatile int *)0xA404000C)


int func_8010CA60(int a0, int a1, int a2, int a3) {
    if (func_8010CAF0_func_8010CA60()) return -1;
    SP_MEM_ADDR_REG = a1;
    SP_DRAM_ADDR_REG = osVirtualToPhysical_func_8010CA60(a2);
    if (a0 == 0) SP_WR_LEN_REG = a3 - 1;
    else SP_RD_LEN_REG = a3 - 1;
    return 0;
}
