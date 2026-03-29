#include <stdio.h>
#include <stdlib.h>
#include "my_math.h"

int count = 0;

int gcd_count(int a, int b)
{
    count++;

    if (b == 0)
        return a;
    else
        return gcd_count(b, a % b);
}

int main(int c, char** v)
{
    if (c != 3)
    {
        printf("Usage: program a b\n");
        return 1;
    }

    int a = atoi(v[1]);
    int b = atoi(v[2]);

    int result = gcd_count(a, b);

    printf("GCD: %d\n", result);
    printf("Operation Count: %d\n", count);

    return 0;
}