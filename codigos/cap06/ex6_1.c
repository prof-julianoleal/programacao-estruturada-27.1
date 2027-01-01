#include <stdio.h>

int main(void)
{
    int x = 5, y;

    y = x++;
    printf("x = %d, y = %d\n", x, y);
    y = ++x;
    printf("x = %d, y = %d\n", x, y);
    x *= 2 + 1;
    printf("x = %d\n", x);
    return 0;
}
