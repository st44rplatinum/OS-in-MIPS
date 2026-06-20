#ifndef TASK_H
#define TASK_H

#define MAX_TASKS 4

typedef struct
{
    unsigned int sp;
    int active;
} task_t;

void task_init(void);
void task_create(void (*entry)(void));
void task_yield(void);
void scheduler(void);

#endif