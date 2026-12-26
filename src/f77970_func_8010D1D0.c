#include "common.h"



typedef struct PiHandle_func_8010D1D0 {
    struct PiHandle_func_8010D1D0 *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
} PiHandle_func_8010D1D0;
extern PiHandle_func_8010D1D0 *D_801342D0_func_8010D1D0[];
u32 func_80104C50(void *);
int func_8010D1D0(PiHandle_func_8010D1D0 *handle, int direction, u32 devAddr, void *dramAddr, u32 size)
{
    int status;
    int domain;
    PiHandle_func_8010D1D0 *curHandle;
    status = *(volatile u32 *)0xA4600010;
    while (status & 3) {
        status = *(volatile u32 *)0xA4600010;
    }
    domain = handle->domain;
    if (D_801342D0_func_8010D1D0[domain] != handle) {
        curHandle = D_801342D0_func_8010D1D0[domain];
        if (domain == 0) {
            if (curHandle->latency != handle->latency)
                *(volatile u32 *)0xA4600014 = handle->latency;
            if (curHandle->pageSize != handle->pageSize)
                *(volatile u32 *)0xA460001C = handle->pageSize;
            if (curHandle->relDuration != handle->relDuration)
                *(volatile u32 *)0xA4600020 = handle->relDuration;
            if (curHandle->pulse != handle->pulse)
                *(volatile u32 *)0xA4600018 = handle->pulse;
        } else {
            if (curHandle->latency != handle->latency)
                *(volatile u32 *)0xA4600024 = handle->latency;
            if (curHandle->pageSize != handle->pageSize)
                *(volatile u32 *)0xA460002C = handle->pageSize;
            if (curHandle->relDuration != handle->relDuration)
                *(volatile u32 *)0xA4600030 = handle->relDuration;
            if (curHandle->pulse != handle->pulse)
                *(volatile u32 *)0xA4600028 = handle->pulse;
        }
        D_801342D0_func_8010D1D0[domain] = handle;
    }
    *(volatile u32 *)0xA4600000 = func_80104C50(dramAddr);
    *(volatile u32 *)0xA4600004 = (handle->baseAddress | devAddr) & 0x1FFFFFFF;
    switch (direction) {
    case 0:
        *(volatile u32 *)0xA460000C = size - 1;
        break;
    case 1:
        *(volatile u32 *)0xA4600008 = size - 1;
        break;
    default:
        return -1;
    }
    return 0;
}
