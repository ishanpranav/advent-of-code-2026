// day02b.c
// Copyright (c) 2026 Ishan Pranav and Iris Lim
// Licensed under the MIT license.

// Day 2: Fulminating Farmland

#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

static unsigned int get_waypoint_index(char waypoint)
{
    switch (waypoint)
    {
    case 'r': return 0;
    case 'o': return 1;
    case 'y': return 2;
    case 'g': return 3;
    case 'b': return 4;

    case 'v':
    default:
        return 5;
    }
}

int main(void)
{
    char program[2048];

    if (scanf("%s", program) != 1)
    {
        return 1;
    }

    unsigned int distance = 0;
    bool set[6] = { 0 };
    
    for (const char* p = program; *p; p++)
    {
        unsigned int index = get_waypoint_index(*p);

        set[index] = true;
        distance += 6;
    }

    unsigned int j = 6;

    for (unsigned int i = 5; i > 0; i--)
    {
        if (set[i])
        {
            distance -= j - i;
            j = i;
        }
    }

    printf("%u\n", distance);

    return 0;
}
