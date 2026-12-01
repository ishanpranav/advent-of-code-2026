// day01b.c
// Copyright (c) 2026 Ishan Pranav and Iris Lim
// Licensed under the MIT license.

// Day 1: Dusty Shed

#include <limits.h>
#include <stdio.h>

typedef struct
{
    unsigned int id;
    int count;
}
Frequency;

static void insert(Frequency top[3], Frequency value)
{
    if (value.count <= top[2].count) 
    {
        return;
    }
    
    if (value.count <= top[1].count)
    {
        top[2] = value;

        return;
    }

    if (value.count <= top[0].count)
    {
        top[2] = top[1];
        top[1] = value;

        return;
    }

    top[2] = top[1];
    top[1] = top[0];
    top[0] = value;
}

int main(void)
{
    unsigned int id;
    int frequencies[1000] = { 0 };
    unsigned int ids[2048];
    unsigned int idCount = 0;

    while (scanf("%u ", &id) == 1)
    {
        if (!frequencies[id])
        {
            ids[idCount] = id;
            idCount++;
        }

        frequencies[id]--;
    }

    Frequency top[3];

    for (unsigned int i = 0; i < 3; i++)
    {
        top[i].count = INT_MIN;
    }

    for (unsigned int i = 0; i < idCount; i++) 
    {
        id = ids[i];
        
        Frequency value = { id, frequencies[id] };

        insert(top, value);
    }

    printf("%u\n", top[0].id * top[1].id * top[2].id);

    return 0;
}
