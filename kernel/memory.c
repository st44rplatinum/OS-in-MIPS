#include "memory.h"

static unsigned int heap = 0x81000000;

void memory_init(void)
{
}

void* kmalloc(unsigned int size)
{
    void* ptr = (void*)heap;

    heap += size;

    return ptr;
}