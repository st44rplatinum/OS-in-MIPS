#include "task.h"
#include "uart.h"

static task_t tasks[MAX_TASKS];
static int current_task = 0;

void idle_task(void)
{
    while (1)
    {
        uart_puts("idle\n");

        for (volatile int i = 0; i < 1000000; i++)
        {
        }

        task_yield();
    }
}

void task_init(void)
{
    for (int i = 0; i < MAX_TASKS; i++)
        tasks[i].active = 0;

    task_create(idle_task);
}

void task_create(void (*entry)(void))
{
    static unsigned char stacks[MAX_TASKS][4096];

    for (int i = 0; i < MAX_TASKS; i++)
    {
        if (!tasks[i].active)
        {
            tasks[i].active = 1;
            tasks[i].sp = (unsigned int)&stacks[i][4095];

            break;
        }
    }
}

void task_yield(void)
{
    scheduler();
}

void scheduler(void)
{
    current_task++;

    if (current_task >= MAX_TASKS)
        current_task = 0;
}