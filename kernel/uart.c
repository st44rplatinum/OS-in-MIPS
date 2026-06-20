#include "types.h"
#include "uart.h"

#define UART0 ((volatile u8*)0xBFD003F8)
#define UART_LSR 5
#define UART_LSR_RX_READY 0x01

void uart_init(void)
{
}

void uart_putc(char c)
{
    UART0[0] = c;
}

void uart_puts(const char* s)
{
    while (*s)
    {
        if (*s == '\n')
            uart_putc('\r');

        uart_putc(*s++);
    }
}

char uart_getc(void)
{
    while (!(UART0[UART_LSR] & UART_LSR_RX_READY))
        ;
    return UART0[0];
}