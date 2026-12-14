#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n, i, j;
    int table[MAX_N + 1] = {0};
    int count = 0;

    if (scanf("%d", &n) != 1) return 0;

    for (i = 2; i <= n; i++)
    {
        if (table[i] == 0)
        {
            count++;

            for (j = 2; i * j <= n; j++)
            {
                table[i * j] = 1;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}