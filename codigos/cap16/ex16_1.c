#include <stdio.h>

int main(void)
{
    printf("A B C | S\n");
    for (int a = 0; a <= 1; a++) {
        for (int b = 0; b <= 1; b++) {
            for (int c = 0; c <= 1; c++) {
                int s = (a && b) || !c;
                printf("%d %d %d | %d\n", a, b, c, s);
            }
        }
    }
    return 0;
}
