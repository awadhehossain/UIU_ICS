#include <stdio.h>
#include <math.h>
int main(){
double r,pi,Area;
pi =3.14;
printf("Enter the value of r : ");
scanf("%lf",&r);
Area = 2 * pi * r;
printf("Area : %0.2lf ",Area);
    return 0;
}