#include <stdio.h>
#include <math.h>

int main(void)
{
    const double V = 10.0, RC = 10e3 * 1000e-6;   // RC = 10 s
    double t = 0, v = 0;

    printf("t (s)   v (V)\n");
    while (v < 0.95 * V) {
        v = V * (1 - exp(-t / RC));
        printf("%5.0f %7.2f\n", t, v);
        t += 5;
    }
    return 0;
}
