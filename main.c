#include <math.h>
#include <stdio.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double rad_to_deg(double rad);

int main(void)
{
    double x = 0.0;

    if (scanf("%lf", &x) != 1)
    {
        return 1;
    }

    if (x < 0.0)
    {
        printf("NG");
        return 0;
    }

    double rad = atan(x);
    double deg = rad_to_deg(rad);
    printf("%.2f", deg);
    return 0;
}

double rad_to_deg(double rad)
{
    return rad * 180.0 / M_PI;
}