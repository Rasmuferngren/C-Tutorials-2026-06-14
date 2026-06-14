#include <stdio.h>
#include <math.h>

int main() {

    double radius = 0.0;
    double area = 0.0;
    const double PI = 3.14159;
    double surfaceArea = 0.0;
    double volume = 0.0;
    char unit_length[3] = " cm";
    char unit_Area[5] = " cm^2";
    char unit_volume[5] = " cm^3";

    printf("Enter the radius: ");
    scanf("%lf", &radius);

    area = pow(radius, 2) * PI;
    surfaceArea = 4 * PI * pow(radius, 2);
    volume = ( 4.0 / 3.0 ) * PI * pow(radius, 3);

    printf("Area: %lf%s\n", area, unit_Area);
    printf("Sruface Area: %lf%s\n", surfaceArea, unit_Area);
    printf("Volume: %lf%s\n", volume, unit_volume);

    return 0;
}