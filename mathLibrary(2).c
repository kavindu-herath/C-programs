#include<stdio.h>
#include<math.h>

int main(){

    double radius = 0.0;
    double area = 0.0; //wargapalaya --ruuupeka(vurthaya)
    double surfaceArea = 0.0; //wargapalaya --hadathaleka muhunuwala vargapalaya(goolaya)
    double volume = 0.0; //parimaawa
    const double PI = 3.14159;  //const(constant) it means non changable

    printf("Enter radius: ");
    scanf("%lf", &radius);

    //area = 2 pi r
    area = (float)PI * pow(radius, 2);

    //surface area = 4 * pi * r(pow,2)
    surfaceArea = (float)4 * PI * pow(radius, 2);

    //volume = 4/3 * pi * r(pow, 3)
    volume = (float)(4 / 3) * PI * pow(radius, 3);

    printf("\nArea        : %.2lf", area);
    printf("\nSurface Area: %.2lf", surfaceArea);
    printf("\nVolume      : %.2lf", volume);

    return 0;
}
