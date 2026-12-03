// day03b.c
// Copyright (c) 2026 Ishan Pranav and Iris Lim
// Licensed under the MIT license.

// Day 3: Foggy Forest

#include <stdbool.h>
#include <stdio.h>

typedef struct
{
    unsigned int i;
    unsigned int j;
}
Coordinate;

int main(void)
{
    char line[256];
    unsigned int m = 0;
    unsigned int n = 0;
    Coordinate list[32768];
    bool set[256][256] = { 0 };
    unsigned int count = 0;

    while (fgets(line, sizeof line, stdin))
    {
        n = 0;

        for (char* p = line; *p; p++)
        {
            if (*p == '#')
            {
                list[count].i = m;
                list[count].j = n;
                set[m][n] = true;
                count++;
            }

            n++;
        }

        m++;
    }

    unsigned int squares = 0;

    for (unsigned int t = 0; t < count; t++)
    {
        unsigned int i = list[t].i;
        unsigned int j = list[t].j;

        for (unsigned int k = 1; k < m - i; k++)
        {
            unsigned int left = (j + k + 1 > n) ? j + k + 1 - n : 0;
            unsigned int right = (j < k - 1) ? j : k - 1;

            for (unsigned int r = left; r <= right; r++)
            {
                if (j + k < n + r &&
                    j >= r && 
                    j + k >= r + r &&
                    set[i + r][j + k - r] &&
                    set[i + k - r][j - r] &&
                    set[i + k][j + k - r - r])
                {
                    squares++;
                }
            }
        }
    }

    printf("%u\n", squares);

    return 0;
}
