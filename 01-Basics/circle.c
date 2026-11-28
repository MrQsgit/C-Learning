#include <stdio.h>

int main()
{
    double r;
    double pi = 3.1415926;
    double area, perimeter;

    printf("Enter the radius: ");
    scanf("%lf", &r);

    area = pi * r * r;
    perimeter = 2 * pi * r;

    printf("Area: %.2lf\n", area);
    printf("Perimeter: %.2lf\n", perimeter);

    return 0;
}