#include <stdio.h>

int main(void)
{
    float x[] = {20, 21, 20, 35, 21, 20, 22, 21};
    int n = sizeof x / sizeof x[0];

    printf("k  original  filtrado\n");
    for (int k = 2; k < n; k++) {
        float media = (x[k - 2] + x[k - 1] + x[k]) / 3;
        printf("%d  %8.1f  %8.1f\n", k, x[k], media);
    }
    return 0;
}
