#include <stdio.h>
#define N 4

int main(void)
{
    int v[N] = {10, 20, 30, 40};

    for (int i = 0; i < N; i++) printf("%d ", v[i]);
    printf("\n");

    for (int i = 0; i < N; i++) printf("%d ", *(v + i));
    printf("\n");

    for (int *p = v; p < v + N; p++) printf("%d ", *p);
    printf("\n");
    return 0;
}
