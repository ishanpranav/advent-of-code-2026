// day04b.c
// Copyright (c) 2026 Ishan Pranav and Iris Lim
// Licensed under the MIT license.

// Day 4: Perilous Pier

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static size_t string_trim(char* value)
{
    size_t length = strlen(value);

    while (length > 0 && isspace(value[length - 1]))
    {
        length--;
    }

    value[length] = '\0';

    return length;
}

static bool is_valid_period(
    const char* barcode, 
    size_t length, 
    size_t period)
{
    for (size_t i = 0; i < period; i++)
    {
        char color = barcode[i];
        size_t j = i + period;

        while (j < length)
        {
            if (color == '?')
            {
                color = barcode[j];
            }

            if (color != barcode[j] && barcode[j] != '?')
            {
                return false;
            }

            j += period;
        }
    }

    return true;
}

static size_t solve(const char* barcode, size_t length)
{
    for (size_t period = 1; period <= length; period++)
    {
        if (is_valid_period(barcode, length, period))
        {
            return period;
        }
    }

    return 0;
}

int main(void)
{
    char line[16];
    char barcode[32768];
    size_t barcodeLength = 0;

    while (fgets(line, sizeof line, stdin))
    {
        size_t lineLength = string_trim(line);

        memcpy(barcode + barcodeLength, line, lineLength);

        barcodeLength += lineLength;
    }

    printf("%zu\n", solve(barcode, barcodeLength));

    return 0;
}
