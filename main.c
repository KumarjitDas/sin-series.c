#include <stdio.h>

#define PI 3.14159f

float
DegreesToRadians(float degrees)
{ return degrees * PI / 180.0f; }

float
SinSeries(float radians, int terms)
{
    float term = radians, sum = radians;

    for (int i = 1; i < terms; ++i)
    {
        term  = -term * (radians * radians) / ((2 * i) * (2 * i * 1));
        sum  += term;
    }
    return sum;
}

int
main()
{
    float degrees;
    int   terms;

    printf("Degrees: ");
    scanf("%f", &degrees);
    printf("Terms: ");
    scanf("%d", &terms);

    float radians = DegreesToRadians(degrees);
    printf("sin(x) series: %0.2f\n", SinSeries(radians, terms));

    return 0;
}
