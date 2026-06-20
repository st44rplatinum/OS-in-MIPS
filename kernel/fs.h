#include "fs.h"
#include "uart.h"
#include "string.h"

typedef struct
{
    const char* name;
    const char* data;
} file_t;

static file_t files[] = {
    {"readme.txt", "Welcome to MIPS OS"},
    {"about.txt",  "Educational kernel"},
};

void fs_init(void)
{
}

void fs_list(void)
{
    uart_puts("Files:\n");

    for (int i = 0; i < 2; i++)
    {
        uart_puts(" - ");
        uart_puts(files[i].name);
        uart_puts("\n");
    }
}

void fs_read(const char* name)
{
    for (int i = 0; i < 2; i++)
    {
        if (strcmp(name, files[i].name) == 0)
        {
            uart_puts(files[i].data);
            uart_puts("\n");
            return;
        }
    }

    uart_puts("File not found\n");
}