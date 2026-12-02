
#include <stdio.h>
#define PI 3.14
#define NUM 10

int main()
{
    // Calculate area of a circle
    float radius = NUM;
    float area = PI * radius * radius;

    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f", area);

    return 0;
}
