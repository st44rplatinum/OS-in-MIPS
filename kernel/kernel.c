#include "uart.h"
#include "shell.h"
#include "memory.h"
#include "task.h"
#include "fs.h"

extern unsigned int __bss_start;
extern unsigned int __bss_end;

void clear_bss(void)
{
    unsigned int* p = &__bss_start;

    while (p < &__bss_end)
        *p++ = 0;
}

void kernel_main(void)
{
    uart_init();

    uart_puts("\nMIPS Educational OS\n");

    memory_init();
    fs_init();
    task_init();

    shell_run();

    while (1)
    {
    }
}