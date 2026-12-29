#include <stdio.h>
#define PI 3.14

// Macro to calculate area of circle
#define AREA(r) (PI * r * r)

// Macro to calculate perimeter of rectangle
#define PERIMETER(l, b) (2 * (l + b))

int main()
{
    float radius, length, breadth;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);

    printf("Area of circle = %.2f\n", AREA(radius));

    printf("Perimeter of rectangle = %.2f", PERIMETER(length, breadth));

    return 0;
}
