#include "shell.h"
#include "uart.h"
#include "fs.h"
#include "string.h"

static char buffer[64];

static void readline(void)
{
    int i = 0;

    while (1)
    {
        char c = uart_getc();

        if (c == '\r' || c == '\n')
        {
            buffer[i] = 0;
            uart_puts("\n");
            return;
        }

        buffer[i++] = c;
        uart_putc(c);
    }
}

void shell_run(void)
{
    while (1)
    {
        uart_puts("> ");

        readline();

        if (strcmp(buffer, "help") == 0)
        {
            uart_puts("help ls cat\n");
        }
        else if (strcmp(buffer, "ls") == 0)
        {
            fs_list();
        }
        else if (strcmp(buffer, "cat") == 0)
        {
            fs_read("readme.txt");
        }
        else
        {
            uart_puts("Unknown command\n");
        }
    }
}