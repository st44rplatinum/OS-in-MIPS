#include "string.h"

int strcmp(const char* a, const char* b)
{
    while (*a && *b)
    {
        if (*a != *b)
            return *a - *b;

        a++;
        b++;
    }

    return *a - *b;
}

int strlen(const char* s)
{
    int n = 0;

    while (*s++)
        n++;

    return n;
}